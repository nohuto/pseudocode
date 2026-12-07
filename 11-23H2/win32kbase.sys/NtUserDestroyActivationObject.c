/*
 * XREFs of NtUserDestroyActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserDestroyActivationObject(struct _LUID *a1)
{
  int v2; // edi
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  char v9; // al
  __int64 *v10; // rbx
  CActivationObjectManager *v11; // rcx
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  ULONG v15; // eax
  struct _LUID v16; // [rsp+58h] [rbp+10h] BYREF

  v2 = 1;
  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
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
            while ( 1 )
            {
              v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v10[2] = 0LL;
              if ( !*(_DWORD *)(*v10 + 8) )
              {
                v16.LowPart = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v10);
            }
          }
        }
      }
    }
  }
  v16 = 0LL;
  v11 = (CActivationObjectManager *)&a1[1];
  if ( &a1[1] < a1 || (unsigned __int64)v11 > MmUserProbeAddress )
  {
    a1 = (struct _LUID *)MmUserProbeAddress;
  }
  v16 = *a1;
  v12 = CActivationObjectManager::DestroyActivationObject(v11, &v16);
  if ( v12 < 0 )
  {
    v2 = 0;
    v15 = RtlNtStatusToDosError(v12);
    UserSetLastError(v15);
  }
  UserSessionSwitchLeaveCrit(v13);
  return v2;
}
