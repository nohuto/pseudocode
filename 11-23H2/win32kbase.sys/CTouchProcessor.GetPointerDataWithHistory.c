/*
 * XREFs of ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 * Callers:
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 * Callees:
 *     ??0CInpLockGuardShared@@IEAA@AEAUCInpLockGuard@@_N@Z
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataWithHistory(
        struct _KTHREAD **this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        const struct tagPOINTER_PEN_INFO *a6)
{
  char v9; // bl
  __int64 PointerInfoSize; // r12
  unsigned int v11; // esi
  char v12; // dl
  char v13; // r8
  CTouchProcessor *v14; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v16; // rdi
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // dl
  USHORT v19; // ax
  _QWORD *FrameById; // rax
  const struct CPointerInputFrame *v21; // rbp
  CPointerInfoNode *v22; // rdi
  unsigned int v23; // r14d
  unsigned int HistoryCount; // eax
  unsigned int v25; // edi
  unsigned int v26; // r15d
  const struct CPointerInputFrame *PreviousFrameByDevice; // rbp
  CPointerInfoNode *v28; // rdi
  unsigned int v29; // eax
  char v30; // dl
  _QWORD *v32; // [rsp+48h] [rbp-50h]
  CInpLockGuard *v33; // [rsp+50h] [rbp-48h] BYREF
  int v34; // [rsp+58h] [rbp-40h]

  v9 = 1;
  PointerInfoSize = (unsigned int)GetPointerInfoSize(a3);
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x77u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)&v33, (struct CInpLockGuard *)(this + 4));
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v14, a2);
  v16 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( !v18 && !v9 )
    {
      goto LABEL_34;
    }
    v19 = 120;
LABEL_33:
    WPP_RECORDER_AND_TRACE_SF_(
      v17->Logger,
      v18,
      v9,
      v17->AutoLogContext,
      5u,
      4u,
      v19,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_34:
    v11 = 0;
    goto LABEL_70;
  }
  FrameById = CTouchProcessor::FindFrameById(this, *((_DWORD *)NonConstMsgData + 7), 4);
  v32 = FrameById;
  v21 = (const struct CPointerInputFrame *)FrameById;
  if ( !FrameById )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( !v18 && !v9 )
    {
      goto LABEL_34;
    }
    v19 = 121;
    goto LABEL_33;
  }
  if ( *((_DWORD *)v16 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5069);
  }
  v22 = (CPointerInfoNode *)(*((_QWORD *)v21 + 30) + 480LL * *((unsigned int *)v16 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v22) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5071);
  }
  if ( (*(_DWORD *)v22 & 2) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5072);
  }
  v23 = 1;
  if ( a4 >= (unsigned int)PointerInfoSize )
  {
    v11 = CTouchProcessor::PointerInfoCopyOutHelper(
            (PERESOURCE *)this,
            v22,
            *((struct tagHID_POINTER_DEVICE_INFO **)v21 + 32),
            a3,
            PointerInfoSize,
            a6);
    if ( v11 )
    {
      a4 -= PointerInfoSize;
      a6 = (const struct tagPOINTER_PEN_INFO *)((char *)a6 + PointerInfoSize);
    }
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount(v22);
  v25 = *((_DWORD *)v22 + 86);
  v26 = HistoryCount;
  PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, v21);
  if ( v11 )
  {
    while ( PreviousFrameByDevice )
    {
      if ( v26 > 1 )
      {
        if ( v25 >= *((_DWORD *)PreviousFrameByDevice + 12) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5101);
        }
        v28 = (CPointerInfoNode *)(*((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v25);
        if ( !(unsigned int)CPointerInfoNode::IsValid(v28) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5103);
        }
        ++v23;
        if ( a4 >= (unsigned int)PointerInfoSize )
        {
          v11 = CTouchProcessor::PointerInfoCopyOutHelper(
                  (PERESOURCE *)this,
                  v28,
                  (struct tagHID_POINTER_DEVICE_INFO *)v32[32],
                  a3,
                  PointerInfoSize,
                  a6);
          if ( v11 )
          {
            a6 = (const struct tagPOINTER_PEN_INFO *)((char *)a6 + PointerInfoSize);
            a4 -= PointerInfoSize;
          }
        }
        if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v28) != v26 - 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5122);
        }
        v29 = CPointerInfoNode::GetHistoryCount(v28);
        v25 = *((_DWORD *)v28 + 86);
        v26 = v29;
        PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, PreviousFrameByDevice);
        if ( v11 )
        {
          continue;
        }
      }
      if ( !v11 )
      {
        goto LABEL_59;
      }
      break;
    }
    *a5 = v23;
  }
LABEL_59:
  v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v30 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v30,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x7Au,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
LABEL_70:
  if ( !v34 )
  {
    CInpLockGuard::UnLock((PERESOURCE *)v33);
  }
  return v11;
}
