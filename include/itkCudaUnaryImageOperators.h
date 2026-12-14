/*=========================================================================
 *
 *  Copyright NumFOCUS
 *
 *  Licensed under the Apache License, Version 2.0 (the "License");
 *  you may not use this file except in compliance with the License.
 *  You may obtain a copy of the License at
 *
 *         https://www.apache.org/licenses/LICENSE-2.0.txt
 *
 *  Unless required by applicable law or agreed to in writing, software
 *  distributed under the License is distributed on an "AS IS" BASIS,
 *  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *  See the License for the specific language governing permissions and
 *  limitations under the License.
 *
 *=========================================================================*/
#ifndef itkCudaUnaryImageOperators_h
#define itkCudaUnaryImageOperators_h

// Omit ITK DLL annotations when compiling CUDA, as in RTK's CUDA utilities.
#if defined(__CUDACC__) && !defined(ITK_STATIC)
#  define ITK_STATIC
#  include "itkMacro.h"
#  undef ITK_STATIC
#endif

#include "CudaCommonExport.h"
#include "itkIntTypes.h"

namespace itk
{

template <class PixelType>
void
CudaSquareImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaSqrtImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaAbsImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaAcosImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaAsinImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaAtanImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaBoundedReciprocalImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaCosImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaExpImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaLogImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaLog10Image(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaRoundImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaSinImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaTanImage(itk::SizeValueType numberOfPixels, const PixelType * input, PixelType * output);

template <class PixelType>
void
CudaThresholdImage(itk::SizeValueType numberOfPixels,
                   const PixelType *  input,
                   PixelType *        output,
                   PixelType          lower,
                   PixelType          upper,
                   PixelType          outsideValue);

} // namespace itk

#endif
/** Explicit instantiations */
#ifndef ITK_TEMPLATE_EXPLICIT_CudaUnaryImageOperators
// CudaCommon compiles these operators for the pixel types below in
// src/itkCudaUnaryImageOperators.cu. Other translation units, CUDA ones included, use
// these instantiations instead of compiling them again. CUDA translation units
// can include itkCudaUnaryImageOperators.hcu explicitly to instantiate
// additional pixel types.
//
// IMPORTANT: Since within the same compilation unit,
//            ITK_TEMPLATE_EXPLICIT_<classname> defined and undefined states
//            need to be considered. This code *MUST* be *OUTSIDE* the header
//            guards.
#if defined(CudaCommon_EXPORTS)
//   We are building this library
#  define CudaCommon_EXPORT_EXPLICIT ITK_TEMPLATE_EXPORT
#else
//   We are using this library
#  define CudaCommon_EXPORT_EXPLICIT CudaCommon_EXPORT
#endif
namespace itk
{

ITK_GCC_PRAGMA_DIAG_PUSH()
ITK_GCC_PRAGMA_DIAG(ignored "-Wattributes")

// Keep the full parameter list visible here: MSVC rejects decltype(OP<T>) in
// explicit instantiation declarations (C2206).
#define CudaCommon_EXTERN_UNARY_PARAMS(T) itk::SizeValueType, const T *, T *
#define CudaCommon_EXTERN_THRESHOLD_PARAMS(T) itk::SizeValueType, const T *, T *, T, T, T

#define CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, T, PARAMS) \
  extern template CudaCommon_EXPORT_EXPLICIT void OP<T>(PARAMS(T));

#define CudaCommon_EXTERN_OPERATOR(OP, PARAMS)                                               \
  CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, signed char, PARAMS)                          \
    CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned char, PARAMS)                      \
      CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, short, PARAMS)                            \
        CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned short, PARAMS)                 \
          CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, int, PARAMS)                          \
            CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned int, PARAMS)               \
              CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, long, PARAMS)                     \
                CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned long, PARAMS)          \
                  CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, long long, PARAMS)            \
                    CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned long long, PARAMS) \
                      CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, float, PARAMS)            \
                        CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, double, PARAMS)

CudaCommon_EXTERN_OPERATOR(CudaSquareImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaSqrtImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaAbsImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaAcosImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaAsinImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaAtanImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaBoundedReciprocalImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaCosImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaExpImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaLogImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaLog10Image, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaRoundImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaSinImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaTanImage, CudaCommon_EXTERN_UNARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaThresholdImage, CudaCommon_EXTERN_THRESHOLD_PARAMS);

#undef CudaCommon_EXTERN_OPERATOR
#undef CudaCommon_EXTERN_EXPLICIT_INSTANTIATION
#undef CudaCommon_EXTERN_THRESHOLD_PARAMS
#undef CudaCommon_EXTERN_UNARY_PARAMS

ITK_GCC_PRAGMA_DIAG_POP()

} // namespace itk
#undef CudaCommon_EXPORT_EXPLICIT
#endif
