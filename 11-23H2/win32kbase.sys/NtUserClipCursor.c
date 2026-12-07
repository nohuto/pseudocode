/*
 * XREFs of NtUserClipCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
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

BOOL NtUserClipCursor(const RECT *lpRect)
{
  struct tagRECT *v1; // rsi
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  BOOL v6; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  char v9; // al
  __int64 *i; // rdi
  __int64 v11; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-68h] BYREF
  struct tagRECT v16; // [rsp+40h] [rbp-48h] BYREF
  struct tagRECT v17; // [rsp+60h] [rbp-28h] BYREF

  v1 = (struct tagRECT *)lpRect;
  *(_QWORD *)&v16.left = lpRect;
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
                LODWORD(v15) = 0x20000;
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
  if ( (unsigned int)ApiSetCheckCursorClipAccess(0, v1 == 0LL) )
  {
    if ( v1 )
    {
      if ( (unsigned __int64)v1 >= MmUserProbeAddress )
      {
        v1 = (struct tagRECT *)MmUserProbeAddress;
      }
      v17 = *v1;
      LODWORD(v15) = (v17.right + v17.left) / 2;
      HIDWORD(v15) = (v17.bottom + v17.top) / 2;
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      v13 = GuessMonitorOverrideForCoordinateConversions(v15, CurrentThreadDpiAwarenessContext, 0);
      LogicalToPhysicalDPIRect((__int64)&v17, &v17, CurrentThreadDpiAwarenessContext, &v15, v13);
      v16 = v17;
      CCursorClip::SetClip(gpCursorClip, &v16);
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
