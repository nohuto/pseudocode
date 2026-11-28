/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x1800F083E
 * Callers:
 *     __imp_load_SysFreeString @ 0x1800F0826 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x1800F0917 (__imp_load_SysAllocString.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x1800F0A2C (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x1800F0A3E (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_VariantClear @ 0x1800F0B59 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x1800F0B6B (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x1800F0B89 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x1800F0B9B (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x1800F0BBF (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x1800F0BD1 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayCreate @ 0x1800F109F (__imp_load_SafeArrayCreate.c)
 *     __imp_load_SafeArrayGetDim @ 0x1800F10B1 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_LoadTypeLib @ 0x1800F1172 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x1800F1184 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_SafeArrayCreateVector @ 0x1800F11BA (__imp_load_SafeArrayCreateVector.c)
 *     __imp_load_SafeArrayPutElement @ 0x1800F11CC (__imp_load_SafeArrayPutElement.c)
 *     __imp_load_VariantInit @ 0x1800F11EA (__imp_load_VariantInit.c)
 *     __imp_load_VariantChangeType @ 0x1800F16EE (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x1800F184C (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SysAllocStringByteLen @ 0x1800F1A34 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x1800F1B5B (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x1800F1B6D (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x1800F1B7F (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x1800F1BD3 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantCopy @ 0x1800F1BE5 (__imp_load_VariantCopy.c)
 *     __imp_load_SetErrorInfo @ 0x1800F1BF7 (__imp_load_SetErrorInfo.c)
 *     __imp_load_GetErrorInfo @ 0x1800F1C15 (__imp_load_GetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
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
