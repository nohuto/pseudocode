/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x18016B65B
 * Callers:
 *     __imp_load_CLSIDFromString @ 0x18016B64F (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18016B6DA (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x18016B6EC (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateInstance @ 0x18016B861 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x18016BBEB (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoCancelCall @ 0x18016C02C (__imp_load_CoCancelCall.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18016C03E (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18016C050 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoInitializeEx @ 0x18016CC50 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x18016CDA8 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoTaskMemAlloc @ 0x180172082 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1801721EB (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1801723B1 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011CE90 (__delayLoadHelper2.c)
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
