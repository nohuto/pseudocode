/*
 * XREFs of ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     SynthesizeMouseInput
 *     SynthesizePTPMouseInput
 * Callees:
 *     ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@Mouse@InputTraceLogging@@SAXPEBURIMDEV@@PEBVMouseInputDataEx@CMouseProcessor@@_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     __security_check_cookie
 *     isChildPartition
 *     IsMouseIVEnabled
 *     memset
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::SynthesizeMouse(
        LARGE_INTEGER *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct PTPMouseInputData *a3)
{
  char v5; // di
  struct _MousePacketPerf *v7; // rbx
  const struct tagUIPI_INFO_INT *v8; // r12
  struct tagUIPI_INFO_INT *v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct tagPOINT v12; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  _QWORD *v14; // rcx
  struct tagPOINT v15; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v16[10]; // [rsp+50h] [rbp-69h] BYREF
  _MOUSE_INPUT_DATA v17[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v18; // [rsp+D0h] [rbp+17h]

  v5 = 1;
  InputTraceLogging::Mouse::ProcessInput(0LL, a2);
  v7 = (struct _MousePacketPerf *)gptCursorAsync;
  v8 = 0LL;
  v9 = 0LL;
  if ( a3 )
  {
    v8 = (const struct tagUIPI_INFO_INT *)*((_QWORD *)a3 + 2);
    v7 = *(struct _MousePacketPerf **)a3;
    v9 = (struct tagUIPI_INFO_INT *)*((_QWORD *)a3 + 4);
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 512)
    && !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 4)
    && !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000)
    && this[6].LowPart == (unsigned int)PsGetCurrentThreadId()
    && (unsigned int)CMouseProcessor::HandleMouseInterceptWorker((__int64)this, (__int64 *)a2) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        6u,
        0x10u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
  }
  else
  {
    if ( IsMouseIVEnabled(v10) && isChildPartition(v11) )
    {
      CMouseProcessor::RootCursorAsync::SynchronizeCursorPosition((CMouseProcessor::RootCursorAsync *)&this[484]);
    }
    memset(v16, 0, sizeof(v16));
    LODWORD(v16[9]) = 3;
    v18 = 3LL;
    HIDWORD(v18) = *((unsigned __int16 *)a2 + 2);
    memset(v17, 0, sizeof(v17));
    if ( a3 && *((_QWORD *)a3 + 1) )
    {
      LODWORD(v16[9]) = 1;
      LODWORD(v18) = 1;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v14 = (_QWORD *)*((_QWORD *)a3 + 1);
      v16[7] = PerformanceCounter.QuadPart;
      v16[0] = *v14;
      v16[1] = v14[1];
      v16[2] = v14[2];
      v16[3] = v14[3];
      v16[4] = v14[4];
      v16[5] = v14[5];
      v16[6] = v14[6];
    }
    v12 = **(struct tagPOINT **)&CMouseProcessor::ProcessMouseInputData(
                                   this,
                                   &v15,
                                   (struct tagPOINT)a2,
                                   v7,
                                   v17,
                                   v8,
                                   v9);
    v16[8] = KeQueryPerformanceCounter(0LL).QuadPart;
    RIMLockExclusive((PULONG_PTR)&this[427].QuadPart);
    MousePerfSummary::CollectMousePerfTelemetry(this + 349, (const struct _MousePerf *)v16);
    this[428].QuadPart = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)&this[427].QuadPart, 0);
    KeLeaveCriticalRegion();
    if ( a3 )
    {
      *(struct tagPOINT *)a3 = v12;
    }
  }
}
