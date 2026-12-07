/*
 * XREFs of GetProcessDpiServerInfo
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     GetDPIServerInfo
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDPIServerInfoForDpi
 */

__int64 GetProcessDpiServerInfo()
{
  __int64 CurrentProcessWin32Process; // rax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( *(_WORD *)(CurrentProcessWin32Process + 284) == *(_WORD *)(gpsi + 6998LL) )
  {
    return GetSessionDpiServerInfo();
  }
  else
  {
    return GetDPIServerInfoForDpi(*(unsigned __int16 *)(CurrentProcessWin32Process + 284));
  }
}
