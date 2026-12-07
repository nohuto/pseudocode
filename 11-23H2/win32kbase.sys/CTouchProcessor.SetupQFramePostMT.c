/*
 * XREFs of ?SetupQFramePostMT@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@PEAPEAU2@_KVCInputDest@@H@Z
 * Callers:
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?InitializeQFrame@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K_KVCInputDest@@HK@Z
 *     ?InitializeQFrameCoalesceState@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@H@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetupQFramePostMT(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 **a5,
        unsigned int a6)
{
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // bl
  char v11; // dl
  char v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // esi
  __int64 i; // rdi
  CTouchProcessor *v16; // rcx
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // dl
  USHORT v19; // ax
  CInputDest *v21; // rax
  _BYTE v22[128]; // [rsp+40h] [rbp-A8h] BYREF

  v9 = WPP_GLOBAL_Control;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x53u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced((__int64)v9, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3615);
  }
  v13 = *(_DWORD *)(a2 + 48);
  v14 = 0;
  for ( i = *(_QWORD *)(a2 + 248); v14 < v13; ++v14 )
  {
    if ( (*(_DWORD *)(i + 140) & 0x10) == 0 )
    {
      if ( *(_DWORD *)i == -1 )
      {
        v21 = CInputDest::CInputDest((CInputDest *)v22, a5);
        CTouchProcessor::InitializeQFrame(a6, i, v14, a4, v21, a6);
LABEL_33:
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v18 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v10 = 0;
        }
        if ( v18 || v10 )
        {
          v19 = 84;
LABEL_30:
          WPP_RECORDER_AND_TRACE_SF_(
            v17->Logger,
            v18,
            v10,
            v17->AutoLogContext,
            5u,
            4u,
            v19,
            (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
        }
        goto LABEL_31;
      }
      if ( *(_QWORD *)(i + 8) == a4 )
      {
        goto LABEL_33;
      }
    }
    i += 160LL;
  }
  i = *a3;
  *a3 = 0LL;
  *(_QWORD *)(i + 8) = a4;
  CInputDest::operator=(i + 16, (__int64)a5);
  if ( *(_DWORD *)(i + 144) != 22 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3657);
  }
  CTouchProcessor::InitializeQFrameCoalesceState(v16, (struct CPointerQFrame *)i, a6);
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v18 || v10 )
  {
    v19 = 85;
    goto LABEL_30;
  }
LABEL_31:
  CInputDest::SetEmpty((CInputDest *)a5);
  return i;
}
