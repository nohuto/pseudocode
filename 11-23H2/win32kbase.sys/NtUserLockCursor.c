/*
 * XREFs of NtUserLockCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 *     __security_check_cookie
 *     ApiSetCheckCursorClipAccess
 *     GuessMonitorOverrideForCoordinateConversions
 *     HMUnlockObject
 *     LogicalToPhysicalDPIRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall NtUserLockCursor(struct tagRECT *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  char v9; // al
  __int64 *i; // rdi
  __int64 v11; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v14; // rax
  CCursorClip *v15; // rcx
  struct tagRECT v16; // [rsp+20h] [rbp-58h] BYREF
  struct tagRECT v17; // [rsp+50h] [rbp-28h] BYREF

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v2;
  v6 = 0;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v9 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v9 = 0;
          }
          if ( v9 )
          {
            for ( i = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  gpSharedUserCritDeferredUnlockListHead;
                  i = (__int64 *)gpSharedUserCritDeferredUnlockListHead )
            {
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)i[2];
              i[2] = 0LL;
              if ( !*(_DWORD *)(*i + 8) )
              {
                v16.left = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*i);
            }
          }
        }
      }
    }
  }
  v17 = 0LL;
  if ( (unsigned int)ApiSetCheckCursorClipAccess(2u, 0) )
  {
    if ( a1 )
    {
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        a1 = (struct tagRECT *)MmUserProbeAddress;
      }
      v17 = *a1;
      v16.left = (v17.right + v17.left) / 2;
      v16.top = (v17.bottom + v17.top) / 2;
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      v14 = GuessMonitorOverrideForCoordinateConversions(*(__int64 *)&v16.left, CurrentThreadDpiAwarenessContext, 0);
      LogicalToPhysicalDPIRect((__int64)&v17, &v17, CurrentThreadDpiAwarenessContext, &v16, v14);
      v16 = v17;
      CCursorClip::LockCursor(v15, &v16);
    }
    else
    {
      CCursorClip::ClearClip(gpCursorClip);
    }
    v6 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v11);
  return v6;
}
