/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1800F04D2
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x1800F04C6 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800F06E7 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x1800F07AE (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x1800F08E7 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800F08F9 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x1800F0935 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800F09EA (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x1800F0A08 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x1800F0A1A (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x1800F0A50 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800F0AF9 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800F0B0B (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800F0B1D (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x1800F0B2F (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800F0BAD (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800F0D5F (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_StringFromCLSID @ 0x1800F0D8F (__imp_load_StringFromCLSID.c)
 *     __imp_load_CLSIDFromString @ 0x1800F0E38 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800F0E4A (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800F0E5C (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800F0E6E (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800F107B (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1800F10C3 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CoCreateInstanceEx @ 0x1800F11FC (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1800F1494 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoCreateGuid @ 0x1800F14B8 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x1800F14CA (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x1800F14DC (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1800F14EE (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x1800F1682 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1800F1694 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1800F1931 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x1800F198B (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoRegisterClassObject @ 0x1800F1A6A (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoDisconnectObject @ 0x1800F1A7C (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1800F1A8E (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetClassObject @ 0x1800F1BC1 (__imp_load_CoGetClassObject.c)
 *     __imp_load_CoGetCallerTID @ 0x1800FAD1C (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoGetObjectContext @ 0x1800FBC45 (__imp_load_CoGetObjectContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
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
