/*
 * XREFs of __tailMerge_propsys_dll
 * Callers:
 *     __imp_load_InitVariantFromDoubleArray
 *     __imp_load_InitVariantFromStringArray
 *     __imp_load_PropVariantToBoolean
 *     __imp_load_PropVariantToInt32
 *     __imp_load_PropVariantToStringAlloc
 *     __imp_load_PropVariantToUInt32
 *     __imp_load_PSCreateMemoryPropertyStore
 *     __imp_load_PSGetPropertyFromPropertyStorage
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
