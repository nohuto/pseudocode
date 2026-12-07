/*
 * XREFs of NtUserEnableSoftwareCursorForScreenCapture
 * Callers:
 *     <none>
 * Callees:
 *     ChangeComposableCursor
 */

__int64 __fastcall NtUserEnableSoftwareCursorForScreenCapture(unsigned int a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v4, v3);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    if ( a1 != gbScreenCaptureSoftwareCursorEnabled )
    {
      ChangeComposableCursor((CursorApiRouter *)a1);
      gbScreenCaptureSoftwareCursorEnabled = a1;
    }
    v2 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v2;
}
