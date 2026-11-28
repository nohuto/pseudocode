/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x18010AFB6
 * Callers:
 *     __imp_load_SysFreeString @ 0x18010AF9E (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x18010B09B (__imp_load_SysAllocString.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x18010B1B0 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x18010B1C2 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_VariantClear @ 0x18010B2D1 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x18010B2E3 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x18010B301 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x18010B313 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x18010B337 (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x18010B349 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x18010B51F (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_SafeArrayCreate @ 0x18010B83B (__imp_load_SafeArrayCreate.c)
 *     __imp_load_LoadTypeLib @ 0x18010B8FC (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x18010B90E (__imp_load_RegisterTypeLib.c)
 *     __imp_load_VariantChangeType @ 0x18010BE24 (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x18010BF82 (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SysAllocStringByteLen @ 0x18010C16A (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x18010C291 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x18010C2A3 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x18010C2B5 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x18010C309 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x18010C31B (__imp_load_VariantInit.c)
 *     __imp_load_VariantCopy @ 0x18010C32D (__imp_load_VariantCopy.c)
 *     __imp_load_SetErrorInfo @ 0x18010C34B (__imp_load_SetErrorInfo.c)
 *     __imp_load_GetErrorInfo @ 0x18010C369 (__imp_load_GetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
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
