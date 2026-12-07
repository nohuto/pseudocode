/*
 * XREFs of __tailMerge_oleaut32_dll
 * Callers:
 *     __imp_load_BSTR_UserFree
 *     __imp_load_BSTR_UserFree64
 *     __imp_load_BSTR_UserMarshal
 *     __imp_load_BSTR_UserMarshal64
 *     __imp_load_BSTR_UserSize
 *     __imp_load_BSTR_UserSize64
 *     __imp_load_BSTR_UserUnmarshal
 *     __imp_load_BSTR_UserUnmarshal64
 *     __imp_load_GetErrorInfo
 *     __imp_load_LPSAFEARRAY_UserFree
 *     __imp_load_LPSAFEARRAY_UserFree64
 *     __imp_load_LPSAFEARRAY_UserMarshal
 *     __imp_load_LPSAFEARRAY_UserMarshal64
 *     __imp_load_LPSAFEARRAY_UserSize
 *     __imp_load_LPSAFEARRAY_UserSize64
 *     __imp_load_LPSAFEARRAY_UserUnmarshal
 *     __imp_load_LPSAFEARRAY_UserUnmarshal64
 *     __imp_load_SafeArrayCopy
 *     __imp_load_SafeArrayCreate
 *     __imp_load_SafeArrayDestroy
 *     __imp_load_SafeArrayGetLBound
 *     __imp_load_SafeArrayGetUBound
 *     __imp_load_SafeArrayGetVartype
 *     __imp_load_SafeArrayLock
 *     __imp_load_SafeArrayUnlock
 *     __imp_load_SetErrorInfo
 *     __imp_load_SysAllocString
 *     __imp_load_SysAllocStringByteLen
 *     __imp_load_SysFreeString
 *     __imp_load_SysStringByteLen
 *     __imp_load_SysStringLen
 *     __imp_load_SystemTimeToVariantTime
 *     __imp_load_VarBstrCmp
 *     __imp_load_VariantTimeToSystemTime
 * Callees:
 *     __delayLoadHelper2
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
