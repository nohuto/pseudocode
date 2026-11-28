/*
 * XREFs of WPP_SF_Ll @ 0x14007FC60
 * Callers:
 *     NotifyReportEvent @ 0x140038D08 (NotifyReportEvent.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007F438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x14008C37C (-ReadSysProcsFromRegistry@@YAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ll(__int64 a1, __int64 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3);
}
