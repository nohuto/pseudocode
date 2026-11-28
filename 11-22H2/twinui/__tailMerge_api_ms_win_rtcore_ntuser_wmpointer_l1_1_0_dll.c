/*
 * XREFs of __tailMerge_api_ms_win_rtcore_ntuser_wmpointer_l1_1_0_dll @ 0x1800A3905
 * Callers:
 *     __imp_load_GetPointerDevices @ 0x1800A38F9 (__imp_load_GetPointerDevices.c)
 *     __imp_load_GetPointerDevice @ 0x1800A3B7F (__imp_load_GetPointerDevice.c)
 *     __imp_load_GetPointerDeviceRects @ 0x1800A3BA3 (__imp_load_GetPointerDeviceRects.c)
 *     __imp_load_GetCurrentInputMessageSource @ 0x1800A3C8D (__imp_load_GetCurrentInputMessageSource.c)
 *     __imp_load_GetPointerInfo @ 0x1800A3C9F (__imp_load_GetPointerInfo.c)
 *     __imp_load_GetPointerInfoHistory @ 0x1800A4196 (__imp_load_GetPointerInfoHistory.c)
 *     __imp_load_GetPointerFrameInfoHistory @ 0x1800A44F9 (__imp_load_GetPointerFrameInfoHistory.c)
 *     __imp_load_GetPointerFrameInfo @ 0x1800A4596 (__imp_load_GetPointerFrameInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_rtcore_ntuser_wmpointer_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_rtcore_ntuser_wmpointer_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
