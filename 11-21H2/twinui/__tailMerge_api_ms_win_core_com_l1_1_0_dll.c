/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1800A93DB
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800A93CF (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x1800A95F9 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x1800A9617 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800A9635 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x1800A9653 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800A9665 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x1800A9677 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800A9695 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800A9732 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800A9756 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800A9768 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetApartmentType @ 0x1800AAF1E (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800AB01B (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800AB03F (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800AB051 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800AB063 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x1800AB0C3 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1800AB0D5 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromString @ 0x1800AB129 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x1800AB13B (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x1800AB1D8 (__imp_load_CoCreateGuid.c)
 *     __imp_load_PropVariantClear @ 0x1800AB1EA (__imp_load_PropVariantClear.c)
 *     __imp_load_StringFromCLSID @ 0x1800AB4B2 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x1800AB57E (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1800AB590 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1800AB5A2 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x1800AB5B4 (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1800AB5C6 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_PropVariantCopy @ 0x1800AB5EA (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoRevertToSelf @ 0x1800AB644 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1800AB7FC (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoInitializeSecurity @ 0x1800AB899 (__imp_load_CoInitializeSecurity.c)
 *     __imp_load_CoImpersonateClient @ 0x1800B195A (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x1800B197E (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x1800B19B4 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1800B1A0E (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800B1A68 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromIID @ 0x1800B1A7A (__imp_load_StringFromIID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088300 (__delayLoadHelper2.c)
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
