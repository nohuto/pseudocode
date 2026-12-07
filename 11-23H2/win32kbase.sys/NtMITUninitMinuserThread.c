/*
 * XREFs of NtMITUninitMinuserThread
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     ProtectHandle
 *     UserSessionSwitchLeaveCrit
 */

__int64 NtMITUninitMinuserThread()
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  struct tagTHREADINFO *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rax
  __int64 *v7; // rdi
  struct tagTHREADINFO *v8; // rdi
  int v9; // eax
  void *v10; // rcx

  v0 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  v4 = 0LL;
  gptiCurrent = v0;
  if ( v0 )
  {
    *((_DWORD *)v0 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v2 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v7 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v6 = *v7;
              v7[2] = 0LL;
              if ( !*(_DWORD *)(v6 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v7);
            }
          }
        }
      }
    }
  }
  v8 = gptiCurrent;
  v9 = *((_DWORD *)gptiCurrent + 320);
  if ( (v9 & 0x1000000) != 0 )
  {
    v10 = (void *)*((_QWORD *)gptiCurrent + 92);
    *((_DWORD *)gptiCurrent + 320) = v9 & 0xFEFFFFFF;
    ProtectHandle(v10, v1, (_OBJECT_TYPE *)ExEventObjectType, 0);
    ObfDereferenceObject(*((PVOID *)v8 + 93));
    *((_QWORD *)v8 + 92) = 0LL;
    *((_QWORD *)v8 + 93) = 0LL;
    v4 = 1LL;
  }
  UserSessionSwitchLeaveCrit((__int64)v2);
  return v4;
}
