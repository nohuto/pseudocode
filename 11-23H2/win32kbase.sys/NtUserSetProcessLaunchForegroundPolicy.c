/*
 * XREFs of NtUserSetProcessLaunchForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     LockProcessByClientId
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_Dd
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall NtUserSetProcessLaunchForegroundPolicy(int a1, int a2)
{
  char v3; // di
  char v4; // di
  char v5; // dl
  unsigned int v6; // esi
  unsigned int v7; // esi
  __int64 v8; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rsi
  __int64 v10; // rax
  HANDLE ProcessId; // rsi
  _QWORD *ProcessWin32Process; // rax
  __int64 v13; // rdx
  char v14; // dl
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  NTSTATUS v18; // esi
  __int64 v19; // rax
  int v20; // ecx
  ULONG v21; // eax
  __int64 v22; // rcx
  HANDLE v23; // r8
  __int64 v25; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-B9h]
  __int64 v27; // [rsp+40h] [rbp-99h]
  HANDLE v28; // [rsp+50h] [rbp-89h]
  HANDLE ProcessHandle; // [rsp+58h] [rbp-81h] BYREF
  PEPROCESS Process; // [rsp+60h] [rbp-79h] BYREF
  int v31; // [rsp+68h] [rbp-71h]
  _BYTE ProcessInformation[64]; // [rsp+70h] [rbp-69h] BYREF
  _DWORD v33[32]; // [rsp+B0h] [rbp-29h] BYREF
  bool v35; // [rsp+148h] [rbp+6Fh]
  __int64 v36; // [rsp+150h] [rbp+77h]
  int v37; // [rsp+158h] [rbp+7Fh]

  LODWORD(v36) = 3;
  if ( (a2 & 3) == 3 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v3,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xDu,
        0x66u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        a2);
    }
LABEL_27:
    UserSetLastError(87);
    return 0LL;
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xDu,
      0x67u,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
      a2,
      a1);
  }
  v37 = a2 & 4;
  v6 = a2 & 0xFFFFFFFB;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v4 = 0;
        }
        if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            0xDu,
            0x68u,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
        }
        goto LABEL_27;
      }
    }
    else
    {
      LODWORD(v36) = 2;
    }
  }
  else
  {
    LODWORD(v36) = 1;
  }
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v10 = SGDGetUserSessionState(v8);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v10 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v31 = LockProcessByClientId((void *)a1, &Process);
  if ( !Process )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = a1;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        0xDu,
        0x6Eu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v27);
    }
    v20 = 87;
    goto LABEL_112;
  }
  ProcessId = PsGetProcessId(Process);
  v28 = ProcessId;
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)Process);
  v13 = (__int64)ProcessWin32Process;
  if ( !ProcessWin32Process || !*ProcessWin32Process )
  {
    v35 = 0;
    ProcessHandle = 0LL;
    if ( ObOpenObjectByPointer(Process, 0x200u, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 0, &ProcessHandle) < 0 )
    {
      goto LABEL_83;
    }
    memset(ProcessInformation, 0, sizeof(ProcessInformation));
    if ( ZwQueryInformationProcess(ProcessHandle, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) >= 0
      && (ProcessInformation[56] & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = (_DWORD)ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          0xDu,
          0x69u,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v27);
      }
      memset(v33, 0, 0x40uLL);
      if ( ZwQueryInformationProcess(ProcessHandle, ProcessImageInformation, v33, 0x40u, 0LL) >= 0 )
      {
        v35 = v33[8] == 2;
      }
    }
    ZwClose(ProcessHandle);
    if ( v35 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
        || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v15) = 0;
      }
      LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = (_DWORD)ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          gBaseLog,
          4u,
          0xDu,
          0x6Au,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v27);
      }
      if ( qword_1C028D420 )
      {
        v17 = qword_1C028D420(Process, v15, v16);
        v18 = v17;
        if ( v17 >= 0 )
        {
          if ( v17 == 1073741851 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 9207);
          }
          v19 = PsGetProcessWin32Process((__int64)Process);
          v13 = v19;
          if ( v19 )
          {
            v13 = -(__int64)(*(_QWORD *)v19 != 0LL) & v19;
          }
          *(_DWORD *)(v13 + 824) |= 0x10000000u;
          LODWORD(ProcessId) = (_DWORD)v28;
          goto LABEL_63;
        }
      }
      else
      {
        v18 = STATUS_NOT_SUPPORTED;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          v4,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          (__int64)ObjectType,
          0xDu,
          0x6Bu,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
      }
      v21 = RtlNtStatusToDosError(v18);
    }
    else
    {
LABEL_83:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = (_DWORD)ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          0xDu,
          0x6Cu,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v27);
      }
      v21 = 5;
    }
    v20 = v21;
    goto LABEL_112;
  }
LABEL_63:
  if ( (*(_DWORD *)(v13 + 12) & 0x8000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = (_DWORD)ProcessId;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        0xDu,
        0x6Du,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v27);
    }
LABEL_71:
    v20 = 5;
LABEL_112:
    UserSetLastError(v20);
    CLockProcessByPid::~CLockProcessByPid((void **)&Process);
    UserSessionSwitchLeaveCrit(v25);
    return 0LL;
  }
  if ( !qword_1C028E540 || !(unsigned int)qword_1C028E540((unsigned int)v36) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        0xDu,
        0x6Fu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    goto LABEL_71;
  }
  CLockProcessByPid::~CLockProcessByPid((void **)&Process);
  UserSessionSwitchLeaveCrit(v22);
  v23 = v28;
  if ( !v28 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9257);
    v23 = 0LL;
  }
  if ( qword_1C028E530 )
  {
    HIDWORD(v36) = v37 != 0;
    qword_1C028E530(v23, v36);
  }
  return 1LL;
}
