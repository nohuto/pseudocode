/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x18010AC9E
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x18010AC92 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18010AE9B (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x18010AF62 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x18010B06B (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x18010B07D (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x18010B0B9 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x18010B16E (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x18010B18C (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x18010B19E (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x18010B1D4 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x18010B271 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x18010B283 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x18010B295 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x18010B2A7 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x18010B325 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18010B4CB (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x18010B4FB (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x18010B50D (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x18010B5C8 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18010B5DA (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18010B5EC (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x18010B5FE (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x18010B817 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x18010B84D (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoCreateInstanceEx @ 0x18010B944 (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_CoCreateGuid @ 0x18010BBEE (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x18010BC00 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x18010BC12 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x18010BC24 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x18010BDB8 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x18010BDCA (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x18010C067 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x18010C0C1 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoRegisterClassObject @ 0x18010C1A0 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoDisconnectObject @ 0x18010C1B2 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x18010C1C4 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetClassObject @ 0x18010C2C7 (__imp_load_CoGetClassObject.c)
 *     __imp_load_CoGetCallerTID @ 0x1801150B8 (__imp_load_CoGetCallerTID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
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
