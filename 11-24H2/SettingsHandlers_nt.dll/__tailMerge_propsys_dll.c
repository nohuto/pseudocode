/*
 * XREFs of __tailMerge_propsys_dll
 * Callers:
 *     __imp_load_InitPropVariantFromPropVariantVectorElem
 *     __imp_load_InitPropVariantFromStringAsVector
 *     __imp_load_PropVariantChangeType
 *     __imp_load_PropVariantCompareEx
 *     __imp_load_PropVariantConcatenateAsVector
 *     __imp_load_PropVariantGetElementCount
 *     __imp_load_PropVariantToBooleanWithDefault
 *     __imp_load_PropVariantToGUID
 *     __imp_load_PropVariantToInt32
 *     __imp_load_PropVariantToString
 *     __imp_load_PropVariantToStringAlloc
 *     __imp_load_PropVariantToStringVectorAlloc
 *     __imp_load_PropVariantToStringWithDefault
 *     __imp_load_PropVariantToUInt32
 *     __imp_load_PSCreateMemoryPropertyStore
 *     __imp_load_PSCreatePropertyChangeArray
 *     __imp_load_PSCreateSimplePropertyChange
 *     __imp_load_PSFormatForDisplay
 *     __imp_load_PSGetCanonicalValue
 *     __imp_load_PSGetPropertyDescription
 *     __imp_load_PSGetPropertyKeyFromName
 *     __imp_load_PSPropertyBag_WriteDWORD
 *     __imp_load_PSPropertyBag_WriteStr
 *     __imp_load_VariantToBuffer
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_propsys_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
