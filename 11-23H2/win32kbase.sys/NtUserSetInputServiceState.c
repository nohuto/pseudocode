/*
 * XREFs of NtUserSetInputServiceState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     HandleDeferredInput
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtUserSetInputServiceState(int a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v10; // rdi
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v15; // rax

  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  v8 = 0LL;
  gptiCurrent = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v15 = *v10;
          v10[2] = 0LL;
          if ( !*(_DWORD *)(v15 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v10);
        }
      }
    }
  }
  v11 = PtiCurrentShared();
  if ( !a1 )
  {
    *((_DWORD *)v11 + 320) &= ~0x10000000u;
    goto LABEL_13;
  }
  if ( a1 == 1 )
  {
    *((_DWORD *)v11 + 320) |= 0x10000000u;
LABEL_13:
    v8 = 1LL;
    goto LABEL_14;
  }
  if ( a1 == 2 || a1 == 3 || a1 == 4 || (unsigned int)(a1 - 5) <= 1 )
  {
    if ( (*((_DWORD *)v11 + 320) & 0x10000000) != 0 )
    {
      HandleDeferredInput((__int64)v11, a1, a2, v13);
    }
    goto LABEL_13;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v12);
  return v8;
}
