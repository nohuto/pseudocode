/*
 * XREFs of ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qdqd
 */

__int64 __fastcall CTouchProcessor::ProcessEnterLeave(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3)
{
  unsigned int v3; // ebx
  struct CPointerInfoNode *v7; // rsi
  char v8; // di
  char v9; // dl
  char v10; // r8
  __int64 v11; // rcx
  char v12; // dl
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // dl
  USHORT v15; // ax
  struct CPointerInfoNode *ValidNodeInFrame; // rax
  char v17; // dl
  int v18; // eax
  __int64 *v19; // rax
  __int64 *v20; // rax
  char v21; // dl
  char v22; // dl
  int v23; // eax
  WPP_TRACE_CONTROL_BLOCK *v24; // r9
  char v25; // dl
  char v26; // r8
  USHORT v27; // r10
  char v28; // dl
  char v29; // r8
  int v31; // [rsp+20h] [rbp-E0h]
  int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+38h] [rbp-C8h]
  int v34[28]; // [rsp+70h] [rbp-90h] BYREF
  char v35; // [rsp+E0h] [rbp-20h]
  _BYTE v36[128]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v37[16]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v38[16]; // [rsp+1F0h] [rbp+F0h] BYREF

  v3 = 0;
  v7 = 0LL;
  memset(v36, 0, 113);
  memset(v34, 0, sizeof(v34));
  v35 = 0;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xABu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6481);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6482);
  }
  if ( (*(_DWORD *)a3 & 0x400) == 0 && (*(_DWORD *)a3 & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6483);
  }
  if ( (*(_DWORD *)a3 & 0x400) == 0 && !*((_DWORD *)a3 + 6) && *((_DWORD *)a3 + 88) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6484);
  }
  if ( !a2 )
  {
    if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6491);
    }
    if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v12 = 0;
      }
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          4u,
          0xACu,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v14 || v8 )
      {
        v15 = 173;
LABEL_91:
        WPP_RECORDER_AND_TRACE_SF_(
          v13->Logger,
          v14,
          v8,
          v13->AutoLogContext,
          5u,
          4u,
          v15,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
        goto LABEL_137;
      }
      goto LABEL_137;
    }
LABEL_70:
    if ( (*(_DWORD *)a3 & 0x400) != 0 )
    {
      v20 = CInputDest::CInputDest(v38, *((_QWORD *)a3 + 24), *((_DWORD *)a3 + 111), 1);
      CInputDest::operator=((__int64)v36, v20);
      CInputDest::SetEmpty((CInputDest *)v38);
    }
    else
    {
      CInputDest::operator=((__int64)v36, (__int64)a3 + 24);
    }
    if ( CInputDest::operator==(v34, (__int64)v36) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          4u,
          0xB0u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v14 || v8 )
      {
        v15 = 177;
        goto LABEL_91;
      }
      goto LABEL_137;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v22 = 0;
    }
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0xB2u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    if ( (*((_DWORD *)a3 + 1) & 0x200) != 0
      && ((v23 = *((_DWORD *)a3 + 45), (v23 & 4) != 0) || (v23 & 0x40000) != 0)
      && (v23 & 0x10000) == 0 )
    {
      *(_DWORD *)a3 |= 0x40u;
      if ( v7 )
      {
        *(_DWORD *)v7 |= 0x20u;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v25 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_122;
      }
      v27 = 180;
    }
    else
    {
      *(_DWORD *)a3 |= 8u;
      if ( v7 )
      {
        *(_DWORD *)v7 |= 0x10u;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v25 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_122;
      }
      v27 = 179;
    }
    WPP_RECORDER_AND_TRACE_SF_qdqd(v24->Logger, v25, v26, (__int64)v24, v31, v32, v27, v33);
LABEL_122:
    if ( v7 )
    {
      if ( *((_DWORD *)v7 + 2) >= *((_DWORD *)a2 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6631);
      }
      *(_DWORD *)(160LL * *((unsigned int *)v7 + 2) + *((_QWORD *)a2 + 31) + 140) &= ~1u;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v29 = 0;
    }
    if ( v28 || v29 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xB5u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v3 = 1;
    goto LABEL_137;
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v11, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6501);
  }
  ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, a2, *((_WORD *)a3 + 86), 0LL);
  v7 = ValidNodeInFrame;
  if ( ValidNodeInFrame )
  {
    v18 = *(_DWORD *)ValidNodeInFrame;
    if ( (v18 & 0x80u) == 0 )
    {
      if ( (v18 & 4) != 0 || (v18 & 0x400) != 0 )
      {
        v19 = CInputDest::CInputDest(v37, *((_QWORD *)v7 + 24), *((_DWORD *)v7 + 111), 1);
        CInputDest::operator=((__int64)v34, v19);
        CInputDest::SetEmpty((CInputDest *)v37);
      }
      else
      {
        CInputDest::operator=((__int64)v34, (__int64)v7 + 24);
      }
    }
    else
    {
      v7 = 0LL;
    }
    goto LABEL_70;
  }
  if ( CPointerInfoNode::IsForManipulationThread(a3) )
  {
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v17 = 0;
  }
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v17,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0xAEu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
      *((unsigned __int16 *)a3 + 86));
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v14 || v8 )
  {
    v15 = 175;
    goto LABEL_91;
  }
LABEL_137:
  CInputDest::SetEmpty((CInputDest *)v34);
  CInputDest::SetEmpty((CInputDest *)v36);
  return v3;
}
