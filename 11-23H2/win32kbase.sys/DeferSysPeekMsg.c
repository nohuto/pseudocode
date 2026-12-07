/*
 * XREFs of DeferSysPeekMsg
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXI@Z
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

void __fastcall DeferSysPeekMsg(__int64 a1, int a2)
{
  char v2; // si
  __int64 v4; // rdi
  unsigned int v5; // ebp
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  int ThreadId; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+38h] [rbp-40h]

  v2 = 1;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 440) + 88LL);
  v5 = *(_DWORD *)(v4 + 24) - 256;
  switch ( a2 )
  {
    case 1:
LABEL_24:
      *(_DWORD *)(a1 + 1280) |= 0x20000000u;
      if ( a2 == 1 )
      {
        *(_DWORD *)(v4 + 100) |= 0x2000u;
        goto LABEL_5;
      }
LABEL_23:
      *(_DWORD *)(v4 + 100) |= 0x10000u;
      break;
    case 3:
      if ( v5 > 9 )
      {
        goto LABEL_23;
      }
      goto LABEL_24;
    case 2:
      *(_DWORD *)(v4 + 100) |= 0x4000u;
LABEL_5:
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 56LL) = v4;
      break;
  }
  InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v4);
  *(_QWORD *)(v4 + 104) = a1;
  --*(_DWORD *)(*(_QWORD *)(a1 + 440) + 40LL);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      v13,
      v14,
      0xAu,
      v15);
  }
  if ( (*(_DWORD *)(a1 + 1280) & 0x1000000) == 0 && v5 <= 9 )
  {
    if ( !*(_QWORD *)(v4 + 136) )
    {
      *(LARGE_INTEGER *)(v4 + 136) = KeQueryPerformanceCounter(0LL);
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
      v9 = SGDGetUserSessionState(v8);
      KeyboardInputTelemetry::_BeginKeyboardEventProcessingByInputService(
        (KeyboardInputTelemetry *)(v9 + 14168),
        ThreadId);
    }
    if ( (*(_DWORD *)(v4 + 100) & 0x10000) == 0 )
    {
      v10 = *(_QWORD *)(v4 + 136);
      v11 = SGDGetUserSessionState(v6);
      if ( *(_DWORD *)(v11 + 14356) )
      {
        v12 = *(_DWORD *)(v11 + 14176);
        if ( !v12 )
        {
          *(_QWORD *)(v11 + 14168) = v10;
        }
        *(_DWORD *)(v11 + 14176) = v12 + 1;
      }
    }
  }
}
