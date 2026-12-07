/*
 * XREFs of ?OnReportEvent@CDwmAppHost@@AEAAX_K_J_N@Z
 * Callers:
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?ReportEventW@CDwmAppHost@@AEAAXGKPEBG0@Z
 *     ?ReportEventWithDword@CDwmAppHost@@AEAAXGKK@Z
 */

void __fastcall CDwmAppHost::OnReportEvent(CDwmAppHost *this, int a2, __int64 a3, char a4)
{
  DWORD v4; // r8d

  v4 = HIWORD(a2) | 0x40000000;
  if ( a4 )
  {
    CDwmAppHost::ReportEventWithDword(this, a2, v4);
  }
  else
  {
    CDwmAppHost::ReportEventW(this, a2, v4, 0LL);
  }
}
