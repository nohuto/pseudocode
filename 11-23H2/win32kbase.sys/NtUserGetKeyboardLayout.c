/*
 * XREFs of NtUserGetKeyboardLayout
 * Callers:
 *     <none>
 * Callees:
 *     _GetKeyboardLayout
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtUserGetKeyboardLayout(int a1)
{
  __int64 v2; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v4; // rax
  __int64 KeyboardLayout; // rbx
  __int64 v6; // rcx

  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v4 = SGDGetUserSessionState(v2);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v4 + 8));
  EtwTraceAcquiredSharedUserCrit();
  KeyboardLayout = GetKeyboardLayout(a1);
  UserSessionSwitchLeaveCrit(v6);
  return KeyboardLayout;
}
