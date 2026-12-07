/*
 * XREFs of NtUserSetWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritByVelocityWithDispositionOverride@@QEAA@W4CritOptType@@_NW4HandleToObjILCheck@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     zzzSetWindowsHookEx
 */

__int64 __fastcall NtUserSetWindowsHookEx(
        __int64 a1,
        ULONG64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // rsi
  __int64 v10; // rdi
  bool v11; // r8
  bool v12; // zf
  char v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 CurrentProcess; // rax
  _QWORD *ProcessPeb; // r15
  int v23; // ecx
  unsigned __int64 v24; // r14
  ULONG64 v25; // rdx
  __int64 v26; // rbx
  char v27; // bl
  __int64 v29; // [rsp+20h] [rbp-98h]
  __int64 v30; // [rsp+C0h] [rbp+8h]
  int v31; // [rsp+D8h] [rbp+20h] BYREF

  v30 = a1;
  v9 = a1;
  if ( a4 + 1 <= 0xF )
  {
    v10 = 0LL;
    v11 = !a3 && (*((_BYTE *)&unk_1C031CD28 + (int)a4 + 1) & 0x10) != 0;
    if ( (*((_BYTE *)&unk_1C031CD28 + (int)a4 + 1) & 4) != 0 || (v12 = !v11, v13 = 0, !v12) )
    {
      v13 = 1;
    }
    EnterLeaveCritByVelocityWithDispositionOverride::EnterLeaveCritByVelocityWithDispositionOverride(
      (__int64)&v31,
      (__int64)&unk_1C031CD28,
      v13,
      0);
    if ( a3 )
    {
      v16 = PtiFromThreadId(a3);
      if ( !v16 )
      {
        UserSetLastError(87);
LABEL_12:
        UserSessionSwitchLeaveCrit(v18, v17, v19, v20);
        return v10;
      }
    }
    else
    {
      v16 = 0LL;
    }
    if ( !v9 )
    {
      goto LABEL_32;
    }
    CurrentProcess = PsGetCurrentProcess(v15, v14);
    ProcessPeb = (_QWORD *)PsGetProcessPeb(CurrentProcess);
    ProbeForRead(ProcessPeb, 0x7D0uLL, 1u);
    if ( ProcessPeb[2] == v9 )
    {
      v9 = 0LL;
      v30 = 0LL;
      a2 = 0LL;
    }
    if ( !v9 || !a2 )
    {
LABEL_32:
      v24 = 0LL;
      goto LABEL_33;
    }
    if ( a2 >= MmUserProbeAddress )
    {
      a2 = MmUserProbeAddress;
    }
    v23 = *(_DWORD *)a2;
    v31 = *(_DWORD *)a2;
    v24 = *(_QWORD *)(a2 + 8);
    if ( (v24 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v25 = (unsigned __int16)v23 + v24 + 2;
    if ( v25 <= v24 || v25 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v23 > HIWORD(v31) )
    {
      if ( (v23 & 1) == 0 )
      {
        goto LABEL_30;
      }
    }
    else if ( (v23 & 1) == 0 )
    {
      v9 = v30;
LABEL_33:
      v26 = a5;
      v10 = zzzSetWindowsHookEx(v9, v24, v16, a4, a5, a6, 0LL);
      LODWORD(v29) = v10;
      EtwTraceAuditApiSetWindowsHookEx(a4, v24, v9, v26, v29);
      goto LABEL_12;
    }
    v31 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3356);
LABEL_30:
    ExRaiseAccessViolation();
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v10 = 0LL;
    v27 = 0;
  }
  else
  {
    v27 = 1;
    v10 = 0LL;
  }
  if ( v27 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v27,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      2u,
      5u,
      0xBu,
      (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
      a4);
  }
  UserSetLastError(1426);
  return v10;
}
