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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  LARGE_INTEGER *CurrentThreadWin32Thread; // rsi
  __int64 v13; // rax
  HANDLE ProcessId; // rsi
  _QWORD *ProcessWin32Process; // rax
  __int64 v16; // rdx
  char v17; // dl
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  NTSTATUS v21; // esi
  __int64 v22; // rax
  int v23; // ecx
  ULONG v24; // eax
  __int64 v25; // rcx
  HANDLE v26; // r8
  __int64 v28; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-B9h]
  POBJECT_TYPE ObjectTypea; // [rsp+20h] [rbp-B9h]
  __int64 AccessMode; // [rsp+28h] [rbp-B1h]
  PHANDLE Handle; // [rsp+30h] [rbp-A9h]
  __int64 v33; // [rsp+38h] [rbp-A1h]
  __int64 v34; // [rsp+40h] [rbp-99h]
  int v35; // [rsp+48h] [rbp-91h]
  HANDLE v36; // [rsp+50h] [rbp-89h]
  HANDLE ProcessHandle; // [rsp+58h] [rbp-81h] BYREF
  PEPROCESS Process; // [rsp+60h] [rbp-79h] BYREF
  int v39; // [rsp+68h] [rbp-71h]
  _BYTE ProcessInformation[64]; // [rsp+70h] [rbp-69h] BYREF
  _DWORD v41[32]; // [rsp+B0h] [rbp-29h] BYREF
  bool v43; // [rsp+148h] [rbp+6Fh]
  __int64 v44; // [rsp+150h] [rbp+77h]
  int v45; // [rsp+158h] [rbp+7Fh]

  LODWORD(v44) = 3;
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
    v35 = a1;
    LODWORD(v34) = a2;
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xDu,
      0x67u,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
  }
  v45 = a2 & 4;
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
      LODWORD(v44) = 2;
    }
  }
  else
  {
    LODWORD(v44) = 1;
  }
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread(
                                                  v9,
                                                  v8,
                                                  v10,
                                                  v11,
                                                  ObjectType,
                                                  AccessMode,
                                                  Handle,
                                                  v33,
                                                  v34,
                                                  v35);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v13 = SGDGetUserSessionState(v9);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v13 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v39 = LockProcessByClientId((void *)a1, &Process);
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
      LODWORD(v34) = a1;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        0xDu,
        0x6Eu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v34);
    }
    v23 = 87;
    goto LABEL_112;
  }
  ProcessId = PsGetProcessId(Process);
  v36 = ProcessId;
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)Process);
  v16 = (__int64)ProcessWin32Process;
  if ( !ProcessWin32Process || !*ProcessWin32Process )
  {
    v43 = 0;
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
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v34) = (_DWORD)ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          0xDu,
          0x69u,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v34);
      }
      memset(v41, 0, 0x40uLL);
      if ( ZwQueryInformationProcess(ProcessHandle, ProcessImageInformation, v41, 0x40u, 0LL) >= 0 )
      {
        v43 = v41[8] == 2;
      }
    }
    ZwClose(ProcessHandle);
    if ( v43 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
        || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        LOBYTE(v18) = 0;
      }
      LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v34) = (_DWORD)ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          gBaseLog,
          4u,
          0xDu,
          0x6Au,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v34);
      }
      if ( qword_1C028D420 )
      {
        v20 = qword_1C028D420(Process, v18, v19);
        v21 = v20;
        if ( v20 >= 0 )
        {
          if ( v20 == 1073741851 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 9207);
          }
          v22 = PsGetProcessWin32Process((__int64)Process);
          v16 = v22;
          if ( v22 )
          {
            v16 = -(__int64)(*(_QWORD *)v22 != 0LL) & v22;
          }
          *(_DWORD *)(v16 + 824) |= 0x10000000u;
          LODWORD(ProcessId) = (_DWORD)v36;
          goto LABEL_63;
        }
      }
      else
      {
        v21 = STATUS_NOT_SUPPORTED;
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
          (__int64)ObjectTypea,
          0xDu,
          0x6Bu,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
      }
      v24 = RtlNtStatusToDosError(v21);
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
        LODWORD(v34) = (_DWORD)ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          0xDu,
          0x6Cu,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v34);
      }
      v24 = 5;
    }
    v23 = v24;
    goto LABEL_112;
  }
LABEL_63:
  if ( (*(_DWORD *)(v16 + 12) & 0x8000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v34) = (_DWORD)ProcessId;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        0xDu,
        0x6Du,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v34);
    }
LABEL_71:
    v23 = 5;
LABEL_112:
    UserSetLastError(v23);
    CLockProcessByPid::~CLockProcessByPid((void **)&Process);
    UserSessionSwitchLeaveCrit(v28);
    return 0LL;
  }
  if ( !qword_1C028E540 || !(unsigned int)qword_1C028E540((unsigned int)v44) )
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
  UserSessionSwitchLeaveCrit(v25);
  v26 = v36;
  if ( !v36 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9257);
    v26 = 0LL;
  }
  if ( qword_1C028E530 )
  {
    HIDWORD(v44) = v45 != 0;
    qword_1C028E530(v26, v44);
  }
  return 1LL;
}
