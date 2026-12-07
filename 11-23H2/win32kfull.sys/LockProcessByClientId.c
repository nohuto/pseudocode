/*
 * XREFs of LockProcessByClientId
 * Callers:
 *     ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 *     ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAXW4RitTimerRate@@@Z
 *     ?PushForegroundPolicy@ForegroundLaunch@@YAXPEAXUtagProcessLaunchPolicy@@@Z
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4PROCESS_CREATE_HINT@@@Z
 *     GetConsoleDesktop
 *     NtUserCheckAccessForIntegrityLevel
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserDwmValidateWindow
 *     NtUserGetDisplayAutoRotationPreferencesByProcessId
 *     NtUserSetActiveProcessForMonitor
 *     ProcessInfoFromPID
 *     xxxActivateDebugger
 *     xxxWaitForInputIdle
 * Callees:
 *     <none>
 */

__int64 __fastcall LockProcessByClientId(void *a1, PEPROCESS *a2)
{
  NTSTATUS v3; // esi
  int ProcessSessionId; // ebx

  *a2 = 0LL;
  v3 = PsLookupProcessByProcessId(a1, a2);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  ProcessSessionId = PsGetProcessSessionId((__int64)*a2);
  if ( ProcessSessionId == (unsigned int)GetCurrentWin32kSessionId() )
  {
    return (unsigned int)v3;
  }
  ObfDereferenceObject(*a2);
  *a2 = 0LL;
  return 3221225473LL;
}
