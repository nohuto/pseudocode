/*
 * XREFs of ?Shutdown@CDwmAppHost@@QEAAXJ@Z
 * Callers:
 *     ?ProcessLPCCommand@CDwmAppHost@@AEAAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 *     wWinMain
 * Callees:
 *     ?Cleanup@CSettingsManager@@QEAAXXZ
 *     ?ReportEventWithDword@CDwmAppHost@@AEAAXGKK@Z
 */

void __fastcall CDwmAppHost::Shutdown(CDwmAppHost *this, UINT a2)
{
  UINT v2; // eax

  if ( a2 )
  {
    v2 = uExitCode;
    if ( !uExitCode )
    {
      v2 = a2;
    }
    uExitCode = v2;
  }
  if ( *(&uExitCode + 1) == 1 )
  {
    DWMGhostSetInShutdown(this);
    *(&uExitCode + 1) = 2;
  }
  if ( !hwnd )
  {
    if ( uExitCode != -805305602 )
    {
      CDwmAppHost::ReportEventWithDword(0LL, 4u, 0x40002331u);
    }
    CSettingsManager::Cleanup((RTL_SRWLOCK *)&qword_140016B18);
    if ( (int)*(&uExitCode + 1) >= 1 )
    {
      DWMGhostCleanup();
      *(&uExitCode + 1) = 0;
    }
    ExitProcess(uExitCode);
  }
  PostMessageW(hwnd, 0x10u, 0LL, 0LL);
}
