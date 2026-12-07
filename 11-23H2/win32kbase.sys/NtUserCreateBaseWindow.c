/*
 * XREFs of NtUserCreateBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserCreateBaseWindowHandle
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtUserCreateBaseWindow(__int64 a1, unsigned int a2, int a3)
{
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 BaseWindowHandle; // rbx
  __int64 v14; // rcx

  v6 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v12 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v11 = *v12;
          v12[2] = 0LL;
          if ( !*(_DWORD *)(v11 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v12);
        }
      }
    }
  }
  BaseWindowHandle = UserCreateBaseWindowHandle(a1, a2, a3);
  UserSessionSwitchLeaveCrit(v14);
  return BaseWindowHandle;
}
