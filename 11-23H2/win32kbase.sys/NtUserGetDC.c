/*
 * XREFs of NtUserGetDC
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDC
 *     EtwTraceAcquiredSharedUserCrit
 *     GreCreateRectRgnIndirect
 *     GreLockVisRgn
 *     GreSelectVisRgn
 *     GreUnlockVisRgn
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 *     ValidateHwnd
 */

struct HOBJ__ *__fastcall NtUserGetDC(__int64 a1)
{
  BOOL v2; // esi
  __int64 v3; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct HOBJ__ *DC; // rdi
  _QWORD *v9; // rcx
  struct HOBJ__ *RectRgnIndirect; // rbx

  v2 = 1;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v5 = SGDGetUserSessionState(v3);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v5 + 8));
  EtwTraceAcquiredSharedUserCrit();
  if ( a1 )
  {
    v7 = ValidateHwnd(a1);
    if ( !v7 )
    {
      DC = 0LL;
      goto LABEL_16;
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( (*((_DWORD *)PtiCurrentShared() + 124) & 0x20000000) != 0
    && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 54) + 768LL) + 24LL) & 1) != 0
    && !v7 )
  {
    v9 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 24LL);
    if ( v9 )
    {
      v9 = (_QWORD *)*v9;
    }
    v2 = ValidateHwnd((__int64)v9) != 0;
  }
  DC = (struct HOBJ__ *)GetDC(v7);
  if ( !v2 )
  {
    RectRgnIndirect = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
    GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
    GreSelectVisRgn(DC, RectRgnIndirect, 1);
    GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
  }
LABEL_16:
  UserSessionSwitchLeaveCrit(v6);
  return DC;
}
