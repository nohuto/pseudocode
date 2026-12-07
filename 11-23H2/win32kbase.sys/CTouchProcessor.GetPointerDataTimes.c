/*
 * XREFs of ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callers:
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callees:
 *     ??0CInpLockGuardShared@@QEAA@AEAUCInpLockGuard@@@Z
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataTimes(
        struct _KTHREAD **this,
        __int64 a2,
        unsigned int a3,
        struct TELEMETRY_POINTER_FRAME_TIMES *a4)
{
  char v5; // di
  char v6; // dl
  char v7; // r8
  CTouchProcessor *v8; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v10; // r15
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // dl
  USHORT v13; // r8
  struct CPointerInputFrame *FrameById; // rax
  CPointerInfoNode *v15; // r15
  unsigned int HistoryCount; // esi
  const struct CPointerInputFrame *v18; // rdx
  unsigned int v19; // r15d
  const struct CPointerInputFrame *PreviousFrameByDevice; // r8
  _OWORD *v21; // rcx
  char v22; // dl
  struct CPointerInputFrame *v23; // [rsp+48h] [rbp-80h]
  struct CPointerInputFrame *v24; // [rsp+48h] [rbp-80h]
  CInpLockGuard *v25; // [rsp+50h] [rbp-78h] BYREF
  int v26; // [rsp+58h] [rbp-70h]
  int v27; // [rsp+60h] [rbp-68h]
  unsigned int v28; // [rsp+64h] [rbp-64h]
  const struct CPointerInputFrame *v29; // [rsp+78h] [rbp-50h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v6 = 0;
    v5 = 1;
  }
  else
  {
    v5 = 1;
    v6 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x95u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)&v25, (struct CInpLockGuard *)(this + 4));
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5601);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v8, a2);
  v10 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( !v12 && !v5 )
    {
      goto LABEL_54;
    }
    v13 = 150;
LABEL_53:
    WPP_RECORDER_AND_TRACE_SF_(
      v11->Logger,
      v12,
      v5,
      v11->AutoLogContext,
      5u,
      4u,
      v13,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_54:
    if ( !v26 )
    {
      CInpLockGuard::UnLock((PERESOURCE *)v25);
    }
    return 0LL;
  }
  FrameById = (struct CPointerInputFrame *)CTouchProcessor::FindFrameById(this, *((_DWORD *)NonConstMsgData + 7), 4);
  v23 = FrameById;
  if ( !FrameById )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( !v12 && !v5 )
    {
      goto LABEL_54;
    }
    v13 = 151;
    goto LABEL_53;
  }
  if ( *((_DWORD *)v10 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5620);
  }
  v15 = (CPointerInfoNode *)(*((_QWORD *)v23 + 30) + 480LL * *((unsigned int *)v10 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v15) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5622);
  }
  if ( (*(_DWORD *)v15 & 2) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5623);
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount(v15);
  v28 = HistoryCount;
  if ( a3 > HistoryCount )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( !v12 && !v5 )
    {
      goto LABEL_54;
    }
    v13 = 152;
    goto LABEL_53;
  }
  v18 = v23;
  v24 = (struct CPointerInputFrame *)((char *)v23 + 72);
  *(_OWORD *)a4 = *(_OWORD *)v24;
  *((_OWORD *)a4 + 1) = *((_OWORD *)v24 + 1);
  *((_OWORD *)a4 + 2) = *((_OWORD *)v24 + 2);
  *((_OWORD *)a4 + 3) = *((_OWORD *)v24 + 3);
  *((_OWORD *)a4 + 4) = *((_OWORD *)v24 + 4);
  *((_OWORD *)a4 + 5) = *((_OWORD *)v24 + 5);
  *((_OWORD *)a4 + 6) = *((_OWORD *)v24 + 6);
  *((_OWORD *)a4 + 7) = *((_OWORD *)v24 + 7);
  *((_OWORD *)a4 + 8) = *((_OWORD *)v24 + 8);
  v19 = 1;
  v27 = 1;
  if ( a3 > 1 )
  {
    PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, v18);
    v29 = PreviousFrameByDevice;
    while ( v19 < a3 && PreviousFrameByDevice && HistoryCount > 1 )
    {
      v21 = (_OWORD *)((char *)a4 + 144 * v19);
      *v21 = *(_OWORD *)v24;
      v21[1] = *((_OWORD *)v24 + 1);
      v21[2] = *((_OWORD *)v24 + 2);
      v21[3] = *((_OWORD *)v24 + 3);
      v21[4] = *((_OWORD *)v24 + 4);
      v21[5] = *((_OWORD *)v24 + 5);
      v21[6] = *((_OWORD *)v24 + 6);
      v21[7] = *((_OWORD *)v24 + 7);
      v21[8] = *((_OWORD *)v24 + 8);
      v27 = ++v19;
      v28 = --HistoryCount;
      PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, PreviousFrameByDevice);
      v29 = PreviousFrameByDevice;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v22 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x99u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( !v26 )
  {
    CInpLockGuard::UnLock((PERESOURCE *)v25);
  }
  return 1LL;
}
