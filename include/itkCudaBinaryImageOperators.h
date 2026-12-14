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
#ifndef itkCudaBinaryImageOperators_h
#define itkCudaBinaryImageOperators_h

// Omit ITK DLL annotations when compiling CUDA, as in RTK's CUDA utilities.
#if defined(__CUDACC__) && !defined(ITK_STATIC)
#  define ITK_STATIC
#  include "itkMacro.h"
#  undef ITK_STATIC
#endif

#include "CudaCommonExport.h"
#include "itkIntTypes.h"
#include "itkNumericTraits.h"

namespace itk
{

template <class TPixel>
void
CudaAddImage(itk::SizeValueType numberOfPixels,
             const TPixel *     input1,
             const TPixel *     input2,
             TPixel *           output,
             TPixel             constant1,
             TPixel             constant2);

template <class TPixel>
void
CudaSubtractImage(itk::SizeValueType numberOfPixels,
                  const TPixel *     input1,
                  const TPixel *     input2,
                  TPixel *           output,
                  TPixel             constant1,
                  TPixel             constant2);

template <class TPixel>
void
CudaMultiplyImage(itk::SizeValueType numberOfPixels,
                  const TPixel *     input1,
                  const TPixel *     input2,
                  TPixel *           output,
                  TPixel             constant1,
                  TPixel             constant2);

template <class TPixel>
void
CudaDivideImage(itk::SizeValueType numberOfPixels,
                const TPixel *     input1,
                const TPixel *     input2,
                TPixel *           output,
                TPixel             constant1,
                TPixel             constant2);

template <class TPixel>
void
CudaMaximumImage(itk::SizeValueType numberOfPixels,
                 const TPixel *     input1,
                 const TPixel *     input2,
                 TPixel *           output,
                 TPixel             constant1,
                 TPixel             constant2);

template <class TPixel>
void
CudaMinimumImage(itk::SizeValueType numberOfPixels,
                 const TPixel *     input1,
                 const TPixel *     input2,
                 TPixel *           output,
                 TPixel             constant1,
                 TPixel             constant2);

template <class TPixel>
void
CudaPowImage(itk::SizeValueType numberOfPixels,
             const TPixel *     input1,
             const TPixel *     input2,
             TPixel *           output,
             TPixel             constant1,
             TPixel             constant2);

template <class TPixel>
void
CudaAtan2Image(itk::SizeValueType numberOfPixels,
               const TPixel *     input1,
               const TPixel *     input2,
               TPixel *           output,
               TPixel             constant1,
               TPixel             constant2);

template <class TPixel>
void
CudaDivideOrZeroOutImage(itk::SizeValueType numberOfPixels,
                         const TPixel *     input1,
                         const TPixel *     input2,
                         TPixel *           output,
                         TPixel             constant1,
                         TPixel             constant2,
                         TPixel             threshold,
                         TPixel             outsideValue);

template <class TPixel>
void
CudaWeightedAddImage(itk::SizeValueType                       numberOfPixels,
                     const TPixel *                           input1,
                     const TPixel *                           input2,
                     TPixel *                                 output,
                     TPixel                                   constant1,
                     TPixel                                   constant2,
                     typename NumericTraits<TPixel>::RealType alpha,
                     typename NumericTraits<TPixel>::RealType beta);

template <class TPixel>
void
CudaModulusImage(itk::SizeValueType numberOfPixels,
                 const TPixel *     input1,
                 const TPixel *     input2,
                 TPixel *           output,
                 TPixel             constant1,
                 TPixel             constant2);

template <class TPixel>
void
CudaAndImage(itk::SizeValueType numberOfPixels,
             const TPixel *     input1,
             const TPixel *     input2,
             TPixel *           output,
             TPixel             constant1,
             TPixel             constant2);

template <class TPixel>
void
CudaOrImage(itk::SizeValueType numberOfPixels,
            const TPixel *     input1,
            const TPixel *     input2,
            TPixel *           output,
            TPixel             constant1,
            TPixel             constant2);

template <class TPixel>
void
CudaXorImage(itk::SizeValueType numberOfPixels,
             const TPixel *     input1,
             const TPixel *     input2,
             TPixel *           output,
             TPixel             constant1,
             TPixel             constant2);

template <class TPixel>
void
CudaBinaryMagnitudeImage(itk::SizeValueType numberOfPixels,
                         const TPixel *     input1,
                         const TPixel *     input2,
                         TPixel *           output,
                         TPixel             constant1,
                         TPixel             constant2);

template <class TPixel>
void
CudaConstrainedValueAdditionImage(itk::SizeValueType numberOfPixels,
                                  const TPixel *     input1,
                                  const TPixel *     input2,
                                  TPixel *           output,
                                  TPixel             constant1,
                                  TPixel             constant2);

template <class TPixel>
void
CudaConstrainedValueDifferenceImage(itk::SizeValueType numberOfPixels,
                                    const TPixel *     input1,
                                    const TPixel *     input2,
                                    TPixel *           output,
                                    TPixel             constant1,
                                    TPixel             constant2);

template <class TPixel, class TMaskPixel>
void
CudaMaskImage(itk::SizeValueType numberOfPixels,
              const TPixel *     input,
              const TMaskPixel * mask,
              TPixel *           output,
              TPixel             constant1,
              TMaskPixel         constant2,
              TMaskPixel         maskingValue,
              TPixel             outsideValue);

template <class TPixel, class TMaskPixel>
void
CudaMaskNegatedImage(itk::SizeValueType numberOfPixels,
                     const TPixel *     input,
                     const TMaskPixel * mask,
                     TPixel *           output,
                     TPixel             constant1,
                     TMaskPixel         constant2,
                     TMaskPixel         maskingValue,
                     TPixel             outsideValue);

} // namespace itk

#endif
/** Explicit instantiations */
#ifndef ITK_TEMPLATE_EXPLICIT_CudaBinaryImageOperators
// CudaCommon compiles these operators for the pixel types below in
// src/itkCudaBinaryImageOperators.cu. Other translation units, CUDA ones included, use
// these instantiations instead of compiling them again. CUDA translation units
// can include itkCudaBinaryImageOperators.hcu explicitly to instantiate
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
#define CudaCommon_EXTERN_BINARY_PARAMS(T) itk::SizeValueType, const T *, const T *, T *, T, T
#define CudaCommon_EXTERN_DIVIDE_OR_ZERO_OUT_PARAMS(T) itk::SizeValueType, const T *, const T *, T *, T, T, T, T
#define CudaCommon_EXTERN_WEIGHTED_ADD_PARAMS(T)                                            \
  itk::SizeValueType, const T *, const T *, T *, T, T, typename NumericTraits<T>::RealType, \
    typename NumericTraits<T>::RealType
#define CudaCommon_EXTERN_MASK_PARAMS(PIXEL, MASK) \
  itk::SizeValueType, const PIXEL *, const MASK *, PIXEL *, PIXEL, MASK, MASK, PIXEL

#define CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, T, PARAMS) \
  extern template CudaCommon_EXPORT_EXPLICIT void OP<T>(PARAMS(T));

#define CudaCommon_EXTERN_INTEGER_OPERATOR(OP, PARAMS)                              \
  CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, signed char, PARAMS)                 \
    CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned char, PARAMS)             \
      CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, short, PARAMS)                   \
        CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned short, PARAMS)        \
          CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, int, PARAMS)                 \
            CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned int, PARAMS)      \
              CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, long, PARAMS)            \
                CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned long, PARAMS) \
                  CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, long long, PARAMS)   \
                    CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, unsigned long long, PARAMS)

#define CudaCommon_EXTERN_OPERATOR(OP, PARAMS)                                                               \
  CudaCommon_EXTERN_INTEGER_OPERATOR(OP, PARAMS) CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, float, PARAMS) \
    CudaCommon_EXTERN_EXPLICIT_INSTANTIATION(OP, double, PARAMS)

CudaCommon_EXTERN_OPERATOR(CudaAddImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaSubtractImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaMultiplyImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaDivideImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaMaximumImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaMinimumImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaPowImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaAtan2Image, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaDivideOrZeroOutImage, CudaCommon_EXTERN_DIVIDE_OR_ZERO_OUT_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaWeightedAddImage, CudaCommon_EXTERN_WEIGHTED_ADD_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaBinaryMagnitudeImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaConstrainedValueAdditionImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_OPERATOR(CudaConstrainedValueDifferenceImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_INTEGER_OPERATOR(CudaModulusImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_INTEGER_OPERATOR(CudaAndImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_INTEGER_OPERATOR(CudaOrImage, CudaCommon_EXTERN_BINARY_PARAMS);
CudaCommon_EXTERN_INTEGER_OPERATOR(CudaXorImage, CudaCommon_EXTERN_BINARY_PARAMS);

#define CudaCommon_EXTERN_MASK_TYPE(OP, PIXEL, MASK) \
  extern template CudaCommon_EXPORT_EXPLICIT void OP<PIXEL, MASK>(CudaCommon_EXTERN_MASK_PARAMS(PIXEL, MASK));

#define CudaCommon_EXTERN_MASK(PIXEL, MASK) \
  CudaCommon_EXTERN_MASK_TYPE(CudaMaskImage, PIXEL, MASK) CudaCommon_EXTERN_MASK_TYPE(CudaMaskNegatedImage, PIXEL, MASK)

#define CudaCommon_EXTERN_INTEGER_MASKS(PIXEL)                                               \
  CudaCommon_EXTERN_MASK(PIXEL, unsigned char) CudaCommon_EXTERN_MASK(PIXEL, unsigned short) \
    CudaCommon_EXTERN_MASK(PIXEL, short)

#define CudaCommon_EXTERN_MASKS(PIXEL) CudaCommon_EXTERN_INTEGER_MASKS(PIXEL) CudaCommon_EXTERN_MASK(PIXEL, PIXEL)

CudaCommon_EXTERN_INTEGER_MASKS(unsigned char);
CudaCommon_EXTERN_INTEGER_MASKS(unsigned short);
CudaCommon_EXTERN_INTEGER_MASKS(short);
CudaCommon_EXTERN_MASKS(signed char);
CudaCommon_EXTERN_MASKS(int);
CudaCommon_EXTERN_MASKS(unsigned int);
CudaCommon_EXTERN_MASKS(long);
CudaCommon_EXTERN_MASKS(unsigned long);
CudaCommon_EXTERN_MASKS(long long);
CudaCommon_EXTERN_MASKS(unsigned long long);
CudaCommon_EXTERN_MASKS(float);
CudaCommon_EXTERN_MASKS(double);

#undef CudaCommon_EXTERN_MASKS
#undef CudaCommon_EXTERN_INTEGER_MASKS
#undef CudaCommon_EXTERN_MASK
#undef CudaCommon_EXTERN_MASK_TYPE
#undef CudaCommon_EXTERN_INTEGER_OPERATOR
#undef CudaCommon_EXTERN_OPERATOR
#undef CudaCommon_EXTERN_EXPLICIT_INSTANTIATION
#undef CudaCommon_EXTERN_MASK_PARAMS
#undef CudaCommon_EXTERN_WEIGHTED_ADD_PARAMS
#undef CudaCommon_EXTERN_DIVIDE_OR_ZERO_OUT_PARAMS
#undef CudaCommon_EXTERN_BINARY_PARAMS

ITK_GCC_PRAGMA_DIAG_POP()

} // namespace itk
#undef CudaCommon_EXPORT_EXPLICIT
#endif
