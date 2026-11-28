/*
 * XREFs of ??$?6_WU?$char_traits@_W@std@@_J@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBU?$_Smanip@_J@0@@Z @ 0x18011B478
 * Callers:
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18011A7B0 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::operator<<<wchar_t,std::char_traits<wchar_t>,__int64>(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64, _QWORD))a2)(a1 + *(int *)(*(_QWORD *)a1 + 4LL), *(_QWORD *)(a2 + 8));
  return a1;
}
