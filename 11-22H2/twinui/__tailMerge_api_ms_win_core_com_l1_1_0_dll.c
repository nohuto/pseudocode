/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x18009AEEB
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18009AEDF (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x18009B0FD (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x18009B11B (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x18009B139 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x18009B157 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x18009B169 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x18009B17B (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x18009B199 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x18009B236 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x18009B25A (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18009B26C (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetApartmentType @ 0x18009CA1E (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x18009CB1B (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18009CC79 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18009CC8B (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x18009CC9D (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x18009CCFD (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x18009CD0F (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromString @ 0x18009CD63 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18009CD75 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x18009CE12 (__imp_load_CoCreateGuid.c)
 *     __imp_load_PropVariantClear @ 0x18009CE24 (__imp_load_PropVariantClear.c)
 *     __imp_load_StringFromCLSID @ 0x18009D03D (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x18009D1C4 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x18009D1D6 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x18009D1E8 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x18009D1FA (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_PropVariantCopy @ 0x18009D21E (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoRevertToSelf @ 0x18009D278 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_GetHGlobalFromStream @ 0x18009D2F6 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x1800A3161 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x1800A3185 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x1800A31BB (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1800A3215 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800A326F (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromIID @ 0x1800A3281 (__imp_load_StringFromIID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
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
