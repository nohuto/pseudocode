/*
 * XREFs of __tailMerge_twinapi_appcore_dll @ 0x18009D945
 * Callers:
 *     __imp_load_CoreQueryWindowService @ 0x18009D939 (__imp_load_CoreQueryWindowService.c)
 *     __imp_load_CoreIsWindowServiceSupported @ 0x18009D9C4 (__imp_load_CoreIsWindowServiceSupported.c)
 *     __imp_load_CoreQueryApplicationService @ 0x18009D9D6 (__imp_load_CoreQueryApplicationService.c)
 *     __imp_load_IsImmersiveWindow @ 0x18009D9E8 (__imp_load_IsImmersiveWindow.c)
 *     __imp_load_CoreIsApplicationServiceSupported @ 0x1800A4E0C (__imp_load_CoreIsApplicationServiceSupported.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_twinapi_appcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_twinapi_appcore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
