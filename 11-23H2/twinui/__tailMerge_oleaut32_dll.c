/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x18009C8F8
 * Callers:
 *     __imp_load_SafeArrayCreate @ 0x18009C8EC (__imp_load_SafeArrayCreate.c)
 *     __imp_load_SafeArrayAccessData @ 0x18009C977 (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x18009C989 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayDestroy @ 0x18009C99B (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SysFreeString @ 0x18009CCF2 (__imp_load_SysFreeString.c)
 *     __imp_load_SafeArrayGetDim @ 0x18009CEFF (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_VariantInit @ 0x18009CF23 (__imp_load_VariantInit.c)
 *     __imp_load_SysAllocString @ 0x18009CF35 (__imp_load_SysAllocString.c)
 *     __imp_load_VariantClear @ 0x18009D0E0 (__imp_load_VariantClear.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x1800A2FC9 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x1800A2FED (__imp_load_SystemTimeToVariantTime.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800776D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_oleaut32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_oleaut32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
