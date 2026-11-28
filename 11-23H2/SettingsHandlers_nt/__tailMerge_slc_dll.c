/*
 * XREFs of __tailMerge_slc_dll @ 0x18000E8DC
 * Callers:
 *     __imp_load_SLRegisterWindowsEvent @ 0x18000E8D0 (__imp_load_SLRegisterWindowsEvent.c)
 *     __imp_load_SLUnregisterWindowsEvent @ 0x18000E95B (__imp_load_SLUnregisterWindowsEvent.c)
 *     __imp_load_SLGetWindowsInformationDWORD @ 0x18000E96D (__imp_load_SLGetWindowsInformationDWORD.c)
 *     __imp_load_SLIsWindowsGenuineLocal @ 0x18000E97F (__imp_load_SLIsWindowsGenuineLocal.c)
 *     __imp_load_SLClose @ 0x18000E991 (__imp_load_SLClose.c)
 *     __imp_load_SLOpen @ 0x18000E9A3 (__imp_load_SLOpen.c)
 *     __imp_load_SLGetWindowsInformation @ 0x180010769 (__imp_load_SLGetWindowsInformation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180249FD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_slc_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_slc_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
