/*
 * XREFs of NtUserSetForegroundRedirectionForActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?SetForegroundRedirectionLuid@CActivationObjectManager@@QEAAJAEBU_LUID@@0@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetForegroundRedirectionForActivationObject(struct _LUID *a1, struct _LUID *a2)
{
  int v4; // edi
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  char v11; // al
  __int64 *v12; // rbx
  CActivationObjectManager *v13; // rcx
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  ULONG v16; // eax
  struct _LUID v18; // [rsp+70h] [rbp+18h] BYREF
  struct _LUID v19; // [rsp+78h] [rbp+20h] BYREF

  v4 = 1;
  v5 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v11 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v11 = 0;
          }
          if ( v11 )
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
              v12[2] = 0LL;
              if ( !*(_DWORD *)(*v12 + 8) )
              {
                v18.LowPart = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v12);
            }
          }
        }
      }
    }
  }
  v19 = 0LL;
  v18 = 0LL;
  if ( &a1[1] < a1 || (unsigned __int64)&a1[1] > MmUserProbeAddress )
  {
    a1 = (struct _LUID *)MmUserProbeAddress;
  }
  v19 = *a1;
  v13 = (CActivationObjectManager *)&a2[1];
  if ( &a2[1] < a2 || (unsigned __int64)v13 > MmUserProbeAddress )
  {
    a2 = (struct _LUID *)MmUserProbeAddress;
  }
  v18 = *a2;
  v14 = CActivationObjectManager::SetForegroundRedirectionLuid(v13, &v19, &v18);
  if ( v14 < 0 )
  {
    v4 = 0;
    v16 = RtlNtStatusToDosError(v14);
    UserSetLastError(v16);
  }
  UserSessionSwitchLeaveCrit(v15);
  return v4;
}
