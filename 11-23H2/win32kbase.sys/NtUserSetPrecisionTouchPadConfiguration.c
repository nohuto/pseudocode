/*
 * XREFs of NtUserSetPrecisionTouchPadConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     __security_check_cookie
 *     _SetPrecisionTouchPadConfiguration
 *     CheckAccessEx
 *     EtwTraceUIPISystemError
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     UserSetLastStatus
 */

_BOOL8 __fastcall NtUserSetPrecisionTouchPadConfiguration(unsigned __int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rax
  char v8; // al
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  BOOL v13; // ebx
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v18[4]; // [rsp+20h] [rbp-58h] BYREF
  int v19; // [rsp+24h] [rbp-54h]
  BOOL v20; // [rsp+28h] [rbp-50h]
  int v21[6]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v22; // [rsp+50h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-18h]

  v22 = 0LL;
  v23 = 0LL;
  v21[0] = 0x2000;
  v21[1] = -1;
  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v7 )
      {
        if ( (*(_DWORD *)(v7 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v8 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v8 = 0;
          }
          if ( v8 )
          {
            while ( 1 )
            {
              v9 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v9[2] = 0LL;
              if ( !*(_DWORD *)(*v9 + 8) )
              {
                v19 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v9);
            }
          }
        }
      }
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18);
  if ( CheckAccessEx((int *)(*((_QWORD *)gptiCurrent + 54) + 896LL), v21, 0) )
  {
    if ( ((PsGetCurrentProcessWow64Process(v11, v10, v12) == 0 ? 3 : 0) & (unsigned __int8)a1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v15 = a1 + 4;
    if ( a1 + 4 > MmUserProbeAddress || v15 < a1 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    if ( *(_DWORD *)a1 )
    {
      v13 = 0;
      v20 = 0;
      UserSetLastStatus(STATUS_NOT_IMPLEMENTED);
    }
    else
    {
      if ( ((PsGetCurrentProcessWow64Process(MmUserProbeAddress, v15, v14) == 0 ? 3 : 0) & (unsigned __int8)a1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a1 + 24 > MmUserProbeAddress || a1 + 24 < a1 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v22 = *(_OWORD *)a1;
      v23 = *(_QWORD *)(a1 + 16);
      LODWORD(v22) = 0;
      v13 = SetPrecisionTouchPadConfiguration((__int64)&v22);
      v20 = v13;
      if ( v13 )
      {
        PTPTelemetry::PTPConfigUpdateEx(0LL);
      }
    }
  }
  else
  {
    EtwTraceUIPISystemError(*((PEPROCESS **)gptiCurrent + 54), 0LL, 13);
    v13 = 0;
    UserSetLastError(5);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v16);
  return v13;
}
