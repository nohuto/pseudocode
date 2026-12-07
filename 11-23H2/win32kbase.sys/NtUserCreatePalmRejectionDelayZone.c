/*
 * XREFs of NtUserCreatePalmRejectionDelayZone
 * Callers:
 *     <none>
 * Callees:
 *     AddPalmRejectionDelayZone
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreatePalmRejectionDelayZone(
        void *a1,
        struct tagRECT *a2,
        void *a3,
        struct tagRECT *a4,
        int a5)
{
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rax
  char v15; // al
  __int64 *v16; // rbx
  struct tagRECT v17; // xmm1
  struct tagRECT v18; // xmm0
  unsigned int v19; // ebx
  __int64 v20; // rcx
  struct tagRECT v22; // [rsp+50h] [rbp-48h] BYREF
  struct tagRECT v23; // [rsp+60h] [rbp-38h] BYREF

  v9 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11, v10, v12);
    if ( CurrentProcessWin32Process )
    {
      v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v14 )
      {
        if ( (*(_DWORD *)(v14 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v15 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v15 = 0;
          }
          if ( v15 )
          {
            while ( 1 )
            {
              v16 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v16[2] = 0LL;
              if ( !*(_DWORD *)(*v16 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v16);
            }
          }
        }
      }
    }
  }
  v22 = 0LL;
  v17 = 0LL;
  v23 = 0LL;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (struct tagRECT *)MmUserProbeAddress;
  }
  v18 = *a2;
  v22 = *a2;
  if ( a3 )
  {
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (struct tagRECT *)MmUserProbeAddress;
    }
    v17 = *a4;
    v23 = *a4;
  }
  v23 = v17;
  v22 = v18;
  v19 = AddPalmRejectionDelayZone(a1, &v22, a3, &v23, a5);
  UserSessionSwitchLeaveCrit(v20);
  return v19;
}
