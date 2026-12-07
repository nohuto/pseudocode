/*
 * XREFs of NtUserDownlevelTouchpad
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserDownlevelTouchpad(int a1, __int64 *a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  char v11; // al
  __int64 *v12; // rdi
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  ULONG v15; // ecx
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v18; // [rsp+78h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v18, "DownlevelTouchpad", 0LL);
  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v4;
  v8 = 0;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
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
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v12);
            }
          }
        }
      }
    }
  }
  v17 = 0LL;
  if ( !a1 || HIWORD(a1) || (unsigned __int16)a1 == 1 )
  {
    goto LABEL_25;
  }
  if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
  {
    a2 = (__int64 *)MmUserProbeAddress;
  }
  v17 = *a2;
  if ( (_DWORD)v17 )
  {
    if ( (unsigned int)(v17 - 1) > 1 )
    {
LABEL_25:
      v15 = 87;
      goto LABEL_26;
    }
  }
  v13 = CPTPProcessor::xxxDownlevelInput((unsigned __int16)a1, (const struct tagPTP_DOWNLEVELED_INPUT *)&v17);
  if ( v13 < 0 )
  {
    v15 = RtlNtStatusToDosError(v13);
LABEL_26:
    UserSetLastError(v15);
    goto LABEL_27;
  }
  v8 = 1;
LABEL_27:
  UserSessionSwitchLeaveCrit(v14);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v18);
  return v8;
}
