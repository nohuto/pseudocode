/*
 * XREFs of ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 * Callers:
 *     ?DispatchFramePostDelayZoneProcessingAndGetNext@CTouchProcessor@@QEAAPEAXPEAX@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessInputPostDelayZonePalmRejection(
        struct _KTHREAD **this,
        struct CPointerInputFrame *a2,
        struct RIMCOMPLETEFRAME *a3)
{
  char v6; // bl
  char v7; // dl
  char v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  struct RIMCOMPLETEFRAME *v11; // r9
  unsigned int v12; // r8d
  const struct CPointerInputFrame *v13; // rax
  const struct RIMCOMPLETEFRAME *v14; // rdx
  char v15; // dl
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  USHORT v18; // ax
  unsigned int i; // edi
  _QWORD v20[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (*((_DWORD *)a2 + 57) & 0x200) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1002);
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x21u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v9 = *((_QWORD *)a2 + 8);
  *((_DWORD *)a2 + 57) |= 0x200u;
  v10 = HMValidateHandleNoSecure(v9, 19);
  if ( v10 )
  {
    v12 = *(_DWORD *)(v10 + 1324);
  }
  else
  {
    v12 = 0;
  }
  v13 = CTouchProcessor::PopulateReferencedInputFrame(this, a2, v12, v11);
  if ( v13 )
  {
    CTouchProcessor::DoContactVisualizationAndGenerateMessages(
      (CTouchProcessor *)this,
      v14,
      v13,
      *((_QWORD *)v13 + 8),
      -__CFSHR__(*(_DWORD *)(*((_QWORD *)v13 + 32) + 360LL), 4),
      -__CFSHR__(*(_DWORD *)(*((_QWORD *)v13 + 32) + 360LL), 5),
      0);
    for ( i = 0; i < *((_DWORD *)a3 + 6); ++i )
    {
      if ( gpKernelSensorThread )
      {
        v20[0] = 0LL;
        v20[1] = *((_QWORD *)a3 + 29) + 16LL + 192LL * i;
        CCompositionRefreshRateBooster::EvaluateEventForCompositionFrameRateBoost(
          (CKernelSensorThread *)((char *)gpKernelSensorThread + 96),
          (const struct InputHelper::CompositionFrameRateBoostCandidateEvent *)v20);
      }
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v17 || v6 )
    {
      v18 = 36;
      goto LABEL_48;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0x22u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v17 || v6 )
    {
      v18 = 35;
LABEL_48:
      WPP_RECORDER_AND_TRACE_SF_(
        v16->Logger,
        v17,
        v6,
        v16->AutoLogContext,
        5u,
        4u,
        v18,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
  }
}
