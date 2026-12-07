/*
 * XREFs of NtUserGetPrecisionTouchPadConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetPrecisionTouchPadConfiguration
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserGetPrecisionTouchPadConfiguration(char *Address)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rax
  char v8; // al
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  int PrecisionTouchPadConfiguration; // ebx
  __int64 v16; // r8
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rcx
  __int128 v20; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h]
  int v22; // [rsp+78h] [rbp+10h] BYREF

  v20 = 0LL;
  v21 = 0LL;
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
                v22 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v9);
            }
          }
        }
      }
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v22);
  if ( ((PsGetCurrentProcessWow64Process(v11, v10, v12) == 0 ? 3 : 0) & (unsigned __int8)Address) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)(Address + 4) > MmUserProbeAddress || Address + 4 < Address )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  LODWORD(v20) = *(_DWORD *)Address;
  if ( (_DWORD)v20 )
  {
    PrecisionTouchPadConfiguration = 0;
    UserSetLastStatus(STATUS_NOT_IMPLEMENTED);
  }
  else
  {
    PrecisionTouchPadConfiguration = GetPrecisionTouchPadConfiguration((__int64)&v20);
    if ( PrecisionTouchPadConfiguration )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v14, v13, v16);
      ProbeForWrite(Address, 0x18uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      *(_OWORD *)Address = v20;
      *((_QWORD *)Address + 2) = v21;
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v22);
  UserSessionSwitchLeaveCrit(v18);
  return PrecisionTouchPadConfiguration;
}
