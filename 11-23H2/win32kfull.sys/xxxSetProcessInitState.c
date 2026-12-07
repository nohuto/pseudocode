/*
 * XREFs of ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4_PROCESS_INIT_HINT@@@Z
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4PROCESS_CREATE_HINT@@@Z
 * Callees:
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     AllocateW32Process
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     zzzCalcStartCursorHide
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxSetProcessInitState(AtomicExecutionCheck *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  int W32Process; // edi
  char v16; // dl
  int v17; // edx
  __int64 v18; // rcx
  _KEVENT *v19; // rcx
  __int64 v20; // rax
  int v22; // eax
  int v23; // [rsp+90h] [rbp+18h] BYREF
  int v24; // [rsp+98h] [rbp+20h]

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v5, v4, v6, v7);
  LOBYTE(v23) = 1;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( gdwDeferWinEvent && !(unsigned int)AtomicExecutionCheck::GetCount() )
  {
    v24 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 861);
  }
  ++gdwDeferWinEvent;
  ProcessWin32Process = PsGetProcessWin32Process((__int64)a1);
  v14 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    if ( a2 )
    {
      if ( (*(_DWORD *)(ProcessWin32Process + 824) & 0x10000000) == 0 )
      {
        v23 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 174);
      }
      goto LABEL_5;
    }
LABEL_21:
    if ( (*(_DWORD *)(v14 + 824) & 0x10000000) != 0 )
    {
      v23 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 191);
    }
    v22 = *(_DWORD *)(v14 + 12);
    if ( (v22 & 4) != 0 )
    {
      if ( (v22 & 0x20) == 0 )
      {
        v23 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 197);
      }
      *(_DWORD *)(v14 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0);
    }
    *(_DWORD *)(v14 + 12) |= 1u;
    v19 = *(_KEVENT **)(v14 + 16);
    if ( v19 )
    {
      if ( v19 == (_KEVENT *)-1LL )
      {
        goto LABEL_20;
      }
      KeSetEvent(v19, 1, 0);
      ObfDereferenceObject(*(PVOID *)(v14 + 16));
    }
    *(_QWORD *)(v14 + 16) = -1LL;
LABEL_20:
    --gdwDeferWinEvent;
    v20 = PsGetCurrentThreadWin32Thread(v19, v10, v12, v13);
    --*(_DWORD *)(v20 + 48);
    return 0LL;
  }
  W32Process = AllocateW32Process((__int64)a1);
  if ( W32Process >= 0 )
  {
    v14 = PsGetProcessWin32Process((__int64)a1);
    if ( a2 )
    {
LABEL_5:
      if ( PsGetCurrentProcess(v11, v10) != gpepCSRSS )
      {
        v23 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 208);
      }
      if ( (*(_DWORD *)(v14 + 12) & 0x20) != 0 )
      {
        v23 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 209);
      }
      *(_DWORD *)(v14 + 12) |= 0x20u;
      gdwPUDFlags |= 0x8000000u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v16,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          10,
          4u,
          2u,
          0xAu,
          (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
          v14);
      }
      if ( a1 == (AtomicExecutionCheck *)gpepCSRSS )
      {
        v23 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 221);
      }
      if ( a2 == 2 )
      {
        *(_DWORD *)(v14 + 12) |= 2u;
        v17 = 0;
        v18 = 0LL;
      }
      else
      {
        if ( a2 != 1 )
        {
          v23 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 232);
        }
        v17 = 2000;
        v18 = v14;
      }
      zzzCalcStartCursorHide(v18, v17);
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  --gdwDeferWinEvent;
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v23);
  return (unsigned int)W32Process;
}
