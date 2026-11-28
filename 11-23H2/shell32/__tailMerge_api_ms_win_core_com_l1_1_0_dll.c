/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1800F07D2
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x1800F07C6 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800F09E7 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x1800F0AAE (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x1800F0BE7 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800F0BF9 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x1800F0C35 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800F0CEA (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x1800F0D08 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x1800F0D1A (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x1800F0D50 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800F0DF9 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800F0E0B (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800F0E1D (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x1800F0E2F (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800F0EAD (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800F105F (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_StringFromCLSID @ 0x1800F108F (__imp_load_StringFromCLSID.c)
 *     __imp_load_CLSIDFromString @ 0x1800F1138 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800F114A (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800F115C (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800F116E (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800F137B (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1800F13C3 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CoCreateInstanceEx @ 0x1800F14FC (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1800F1794 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoCreateGuid @ 0x1800F17B8 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x1800F17CA (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x1800F17DC (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1800F17EE (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x1800F1982 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1800F1994 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1800F1C31 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x1800F1C8B (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoRegisterClassObject @ 0x1800F1D6A (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoDisconnectObject @ 0x1800F1D7C (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1800F1D8E (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetClassObject @ 0x1800F1EC1 (__imp_load_CoGetClassObject.c)
 *     __imp_load_CoGetCallerTID @ 0x1800FB01C (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoGetObjectContext @ 0x1800FBF45 (__imp_load_CoGetObjectContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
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
