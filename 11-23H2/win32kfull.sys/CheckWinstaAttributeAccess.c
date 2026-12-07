/*
 * XREFs of CheckWinstaAttributeAccess
 * Callers:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?xxxGetCursorPos@@YAHPEAUtagPOINT@@K@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _SetCaretBlinkTime
 *     _SetDoubleClickTime
 *     CheckCursorClipAccess
 *     NtUserGetCursorInfo
 *     NtUserLockWorkStation
 *     NtUserShowSystemCursor
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall CheckWinstaAttributeAccess(__int64 DesiredAccess)
{
  ACCESS_MASK v1; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rbx
  int v5; // ecx

  v1 = DesiredAccess;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(DesiredAccess);
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( PsGetCurrentProcessId() == (HANDLE)gpidLogon )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v3 + 12) & 0x40000) != 0 )
  {
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(v3 + 680), v1) )
    {
      return 1LL;
    }
    v5 = 5;
  }
  else
  {
    v5 = 1459;
  }
  UserSetLastError(v5);
  return 0LL;
}
