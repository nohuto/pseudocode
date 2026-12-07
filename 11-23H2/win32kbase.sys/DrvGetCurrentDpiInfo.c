/*
 * XREFs of DrvGetCurrentDpiInfo
 * Callers:
 *     NtGdiGetCurrentDpiInfo
 * Callees:
 *     DrvGetCurrentDpiInfoFromHDev
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 *     ValidateHmonitor
 */

__int64 __fastcall DrvGetCurrentDpiInfo(int a1, __int64 a2)
{
  __int64 v4; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int CurrentDpiInfoFromHDev; // ebx

  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v6 = SGDGetUserSessionState(v4);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v6 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v7 = ValidateHmonitor(a1);
  if ( v7 && (v8 = *(_QWORD *)(v7 + 80)) != 0 )
  {
    CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(v8, a2);
  }
  else
  {
    CurrentDpiInfoFromHDev = -1073741811;
  }
  UserSessionSwitchLeaveCrit(v8);
  return CurrentDpiInfoFromHDev;
}
