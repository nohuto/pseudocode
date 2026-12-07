/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll
 * Callers:
 *     __imp_load_CLSIDFromString
 *     __imp_load_CoAddRefServerProcess
 *     __imp_load_CoCancelCall
 *     __imp_load_CoCreateFreeThreadedMarshaler
 *     __imp_load_CoCreateGuid
 *     __imp_load_CoCreateInstance
 *     __imp_load_CoDecrementMTAUsage
 *     __imp_load_CoDisableCallCancellation
 *     __imp_load_CoDisconnectContext
 *     __imp_load_CoDisconnectObject
 *     __imp_load_CoEnableCallCancellation
 *     __imp_load_CoGetApartmentType
 *     __imp_load_CoGetMalloc
 *     __imp_load_CoGetPSClsid
 *     __imp_load_CoIncrementMTAUsage
 *     __imp_load_CoInitializeEx
 *     __imp_load_CoRegisterClassObject
 *     __imp_load_CoReleaseServerProcess
 *     __imp_load_CoResumeClassObjects
 *     __imp_load_CoRevertToSelf
 *     __imp_load_CoRevokeClassObject
 *     __imp_load_CoSetProxyBlanket
 *     __imp_load_CoTaskMemAlloc
 *     __imp_load_CoTaskMemFree
 *     __imp_load_CoUninitialize
 *     __imp_load_IIDFromString
 *     __imp_load_PropVariantClear
 *     __imp_load_PropVariantCopy
 *     __imp_load_StringFromCLSID
 *     __imp_load_StringFromGUID2
 *     __imp_load_StringFromIID
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
