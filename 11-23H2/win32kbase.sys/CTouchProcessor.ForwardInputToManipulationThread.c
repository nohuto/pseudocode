/*
 * XREFs of ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 * Callers:
 *     ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 *     ?CalcManipulationInputInfoSize@CTouchProcessor@@AEAAKK@Z
 *     ?CountMTNodesReadyForRouting@CTouchProcessor@@AEAAIPEBUCPointerInputFrame@@@Z
 *     ?CTouchProcessorLocked@CTouchProcessor@@QEAAHXZ
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?SendFrameToUserMode@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@KAEBUtagMANIPULATION_INPUT_INFO@@@Z
 *     ?SendFrameToUserMode@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     Feature_MitInputInteropMessageAllocationFailed__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     Win32AllocPoolZInit
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CTouchProcessor::ForwardInputToManipulationThread(CTouchProcessor *a1, __int64 a2, int a3)
{
  unsigned int v5; // r13d
  char v6; // bl
  unsigned __int64 v7; // rax
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  size_t v10; // r15
  CTouchProcessor *v11; // rcx
  _DWORD *v12; // r12
  char *v13; // rcx
  PVOID v14; // rax
  char v15; // bl
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v17; // rcx
  CTouchProcessor *v18; // rcx
  _DWORD *v19; // rdi
  char v20; // r14
  char v21; // r13
  __int128 v22; // xmm1
  unsigned int v23; // r12d
  struct CInputPointerNode *NodeById; // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rbx
  char v28; // cf
  unsigned int v29; // [rsp+58h] [rbp-69h]
  unsigned int v30[2]; // [rsp+58h] [rbp-69h]
  size_t Size; // [rsp+60h] [rbp-61h]
  _DWORD *Buffer; // [rsp+68h] [rbp-59h]
  __int64 v33; // [rsp+70h] [rbp-51h] BYREF
  int v34; // [rsp+78h] [rbp-49h]
  int v35; // [rsp+7Ch] [rbp-45h]
  int v36; // [rsp+80h] [rbp-41h]
  int v37; // [rsp+84h] [rbp-3Dh]
  __int128 v38; // [rsp+88h] [rbp-39h]
  __int128 v39; // [rsp+98h] [rbp-29h]

  v5 = CTouchProcessor::CountMTNodesReadyForRouting(a1, (const struct CPointerInputFrame *)a2);
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3034);
  }
  if ( (unsigned int)Feature_MitInputInteropMessageAllocationFailed__private_IsEnabledDeviceUsage() && !v5 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0x4Du,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    return;
  }
  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLocked((struct _KTHREAD **)a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3043);
  }
  v7 = 240LL * (v5 - 1);
  if ( v7 > 0xFFFFFFFF || (v8 = v7 + 408, (unsigned int)v7 >= 0xFFFFFE68) )
  {
    v8 = 0;
    v9 = 0;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3055);
  }
  else
  {
    v9 = v7 + 408;
  }
  v10 = v9;
  Size = v9;
  if ( !(unsigned int)Feature_MitInputInteropMessageAllocationFailed__private_IsEnabledDeviceUsage() )
  {
    Buffer = Win32AllocPoolZInit(v9, 0x6D696955u);
    v12 = Buffer;
    if ( !Buffer )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3083);
      Size = v9;
    }
    goto LABEL_38;
  }
  Size = v9;
  if ( (unsigned __int64)v9 <= *((_QWORD *)a1 + 18) )
  {
LABEL_37:
    v12 = (_DWORD *)*((_QWORD *)a1 + 17);
    Buffer = v12;
LABEL_38:
    *v12 = a3;
    v29 = CTouchProcessor::CalcManipulationInputInfoSize(v11, v5);
    if ( v8 <= v29 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3089);
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)((isChildPartition(v17) ? 0x48 : 0) + a2 + 104) = PerformanceCounter;
    CTouchProcessor::BuildManipulationInputInfo(
      v18,
      (struct tagMANIPULATION_INPUT_INFO *)(v12 + 2),
      v29,
      (const struct CPointerInputFrame *)a2);
    InputTraceLogging::TelemetryDebug::Pointer::SendFrameToUserMode((const struct TELEMETRY_POINTER_FRAME_TIMES *)(a2 + 72));
    v19 = v12 + 2;
    InputTraceLogging::Pointer::SendFrameToUserMode(
      (const struct CPointerInputFrame *)a2,
      v5,
      (const struct tagMANIPULATION_INPUT_INFO *)(v12 + 2));
    SendMessageTo(7LL, v12, v8);
    v20 = 0;
    v21 = 0;
    v22 = *(_OWORD *)(v12 + 46);
    v38 = *(_OWORD *)(v12 + 42);
    v39 = v22;
    if ( !v12[39] )
    {
      goto LABEL_52;
    }
    v23 = 0;
    do
    {
      *(_QWORD *)v30 = 240LL * v23;
      NodeById = CTouchProcessor::FindNodeById(
                   (struct _KTHREAD **)a1,
                   *(_WORD *)((char *)v19 + *(_QWORD *)v30 + 164),
                   0,
                   0);
      if ( NodeById )
      {
        _InterlockedAdd((volatile signed __int32 *)NodeById + 9, 1u);
        if ( *((int *)NodeById + 9) <= 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3117);
        }
      }
      v25 = *(_DWORD *)((char *)v19 + *(_QWORD *)v30 + 172);
      if ( (v25 & 2) != 0 )
      {
        v21 = 1;
      }
      if ( (v25 & 4) != 0 )
      {
        v20 = 1;
      }
      ++v23;
    }
    while ( v23 < v19[37] );
    v10 = Size;
    v12 = Buffer;
    if ( !v20 )
    {
LABEL_52:
      if ( (_DWORD)v38 != 3 || !v21 )
      {
        v26 = HMValidateHandleNoSecure(v39, 19);
        if ( v26 && (v27 = *(_QWORD *)(v26 + 472)) != 0 )
        {
          v36 = *(_DWORD *)(v27 + 956);
          v28 = v19[38] & 1;
          v37 = 0;
          v33 = v39;
          v35 = -v28;
          v34 = v38;
          SendMessageTo(19LL, &v33, 0x18u);
          *(_DWORD *)(v27 + 960) = 0;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3159);
        }
      }
    }
    if ( (unsigned int)Feature_MitInputInteropMessageAllocationFailed__private_IsEnabledDeviceUsage() )
    {
      memset(v12, 0, v10);
    }
    else
    {
      Win32FreePool((char *)v12);
    }
    return;
  }
  v13 = (char *)*((_QWORD *)a1 + 17);
  if ( v13 )
  {
    Win32FreePool(v13);
    *((_QWORD *)a1 + 17) = 0LL;
    *((_QWORD *)a1 + 18) = 0LL;
  }
  v14 = Win32AllocPoolZInit(v9, 0x6D696955u);
  *((_QWORD *)a1 + 17) = v14;
  if ( !v14 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3070);
  }
  if ( *((_QWORD *)a1 + 17) )
  {
    *((_QWORD *)a1 + 18) = v9;
    goto LABEL_37;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v15,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      2u,
      4u,
      0x4Eu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
      v8);
  }
}
