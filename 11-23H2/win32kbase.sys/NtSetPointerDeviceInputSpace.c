/*
 * XREFs of NtSetPointerDeviceInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMSetPointerDeviceInputSpace
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtSetPointerDeviceInputSpace(char *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int v6; // edi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rax
  char v13; // al
  __int64 *v14; // rsi
  __int64 v15; // rcx
  PVOID v16; // rsi
  __int64 *v17; // rcx
  __int128 *v18; // rdx
  NTSTATUS v19; // eax
  ULONG v20; // eax
  PVOID Object; // [rsp+20h] [rbp-88h] BYREF
  __int64 v23; // [rsp+30h] [rbp-78h] BYREF
  __int128 v24; // [rsp+50h] [rbp-58h]
  __int128 v25; // [rsp+60h] [rbp-48h] BYREF

  v6 = 1;
  v7 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v8, v10);
    if ( CurrentProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v12 )
      {
        if ( (*(_DWORD *)(v12 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v13 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v13 = 0;
          }
          if ( v13 )
          {
            while ( 1 )
            {
              v14 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v14[2] = 0LL;
              if ( !*(_DWORD *)(*v14 + 8) )
              {
                LODWORD(Object) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v14);
            }
          }
        }
      }
    }
  }
  Object = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  if ( (int)RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object) >= 0 )
  {
    if ( a2 )
    {
      v17 = (__int64 *)a2;
      if ( a2 + 8 < a2 || a2 + 8 > MmUserProbeAddress )
      {
        v17 = (__int64 *)MmUserProbeAddress;
      }
      v23 = *v17;
    }
    if ( a3 )
    {
      v18 = (__int128 *)a3;
      if ( a3 + 16 < a3 || a3 + 16 > MmUserProbeAddress )
      {
        v18 = (__int128 *)MmUserProbeAddress;
      }
      v24 = *v18;
      v25 = v24;
    }
    v16 = Object;
    v19 = RIMSetPointerDeviceInputSpace(
            (__int64)Object,
            (struct _LUID *)((unsigned __int64)&v23 & -(__int64)(a2 != 0)),
            (__int128 *)((unsigned __int64)&v25 & -(__int64)(a3 != 0)));
    if ( v19 < 0 )
    {
      v6 = 0;
      v20 = RtlNtStatusToDosError(v19);
      UserSetLastError(v20);
    }
  }
  else
  {
    v6 = 0;
    UserSetLastError(87);
    v16 = Object;
  }
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  UserSessionSwitchLeaveCrit(v15);
  return v6;
}
