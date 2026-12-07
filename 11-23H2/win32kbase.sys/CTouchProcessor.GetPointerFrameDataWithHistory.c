/*
 * XREFs of ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 * Callers:
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 * Callees:
 *     ??0CInpLockGuardShared@@IEAA@AEAUCInpLockGuard@@_N@Z
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@KIPEAIPEAE@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsFullyReleased@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerFrameDataWithHistory(
        struct _KTHREAD **this,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        unsigned __int8 *a8)
{
  unsigned int v10; // r12d
  __int64 PointerInfoSize; // rsi
  char v12; // bl
  char v13; // dl
  char v14; // r8
  CTouchProcessor *v15; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v17; // rdi
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // dl
  USHORT v20; // ax
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v22; // r14
  CPointerInfoNode *v23; // rbp
  char v24; // dl
  unsigned int PointerFrameData; // edi
  unsigned int v26; // r13d
  unsigned int v27; // r15d
  unsigned __int64 v28; // rsi
  unsigned int HistoryCount; // eax
  unsigned int v30; // ebp
  unsigned int v31; // r15d
  const struct CPointerInputFrame *PreviousFrameByDevice; // r14
  CPointerInfoNode *v33; // rbp
  unsigned int v34; // eax
  char v35; // dl
  unsigned int v37[4]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int8 *v38; // [rsp+50h] [rbp-58h]
  CInpLockGuard *v39; // [rsp+58h] [rbp-50h] BYREF
  int v40; // [rsp+60h] [rbp-48h]

  v38 = a8;
  v37[0] = 0;
  v10 = a5;
  PointerInfoSize = (unsigned int)GetPointerInfoSize(a3);
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x7Bu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)&v39, (struct CInpLockGuard *)(this + 4));
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v15, a2);
  v17 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( !v19 && !v12 )
    {
      goto LABEL_49;
    }
    v20 = 124;
LABEL_22:
    WPP_RECORDER_AND_TRACE_SF_(
      v18->Logger,
      v19,
      v12,
      v18->AutoLogContext,
      5u,
      4u,
      v20,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_49:
    PointerFrameData = 0;
    goto LABEL_83;
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                   this,
                                                   *((_DWORD *)NonConstMsgData + 7),
                                                   4);
  v22 = FrameById;
  if ( !FrameById )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( !v19 && !v12 )
    {
      goto LABEL_49;
    }
    v20 = 125;
    goto LABEL_22;
  }
  if ( *((_DWORD *)v17 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5198);
  }
  v23 = (CPointerInfoNode *)(*((_QWORD *)v22 + 30) + 480LL * *((unsigned int *)v17 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v23) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5200);
  }
  if ( CPointerInfoNode::IsFullyReleased(v23) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( v24 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v12,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x7Eu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    goto LABEL_49;
  }
  v26 = 1;
  PointerFrameData = CTouchProcessor::GetPointerFrameData(
                       (PERESOURCE *)this,
                       v22,
                       v23,
                       a3,
                       a5,
                       v37,
                       (const struct tagPOINTER_PEN_INFO *)a8);
  if ( PointerFrameData )
  {
    v27 = v37[0];
    v28 = v37[0] * PointerInfoSize;
    if ( v28 > 0xFFFFFFFF )
    {
      PointerFrameData = 0;
    }
    else
    {
      PointerFrameData = 1;
      if ( a5 >= (unsigned int)v28 )
      {
        if ( !(_DWORD)v28 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5234);
        }
        v38 = &a8[(unsigned int)v28];
        v10 = a5 - v28;
      }
      if ( a4 )
      {
        HistoryCount = CPointerInfoNode::GetHistoryCount(v23);
        v30 = *((_DWORD *)v23 + 86);
        v31 = HistoryCount;
        PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, v22);
        while ( PreviousFrameByDevice )
        {
          if ( v31 > 1 )
          {
            if ( v30 >= *((_DWORD *)PreviousFrameByDevice + 12) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5251);
            }
            v33 = (CPointerInfoNode *)(*((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v30);
            if ( !(unsigned int)CPointerInfoNode::IsValid(v33) )
            {
              v37[1] = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5253);
            }
            ++v26;
            if ( v10 >= (unsigned int)v28 )
            {
              PointerFrameData = CTouchProcessor::GetPointerHistoryFrameData(
                                   (PERESOURCE *)this,
                                   PreviousFrameByDevice,
                                   a3,
                                   v37[0],
                                   v28,
                                   a8,
                                   (const struct tagPOINTER_PEN_INFO *)v38);
              if ( PointerFrameData )
              {
                v38 += (unsigned int)v28;
                v10 -= v28;
              }
            }
            if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v33) != v31 - 1 )
            {
              v37[2] = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5273);
            }
            v34 = CPointerInfoNode::GetHistoryCount(v33);
            v30 = *((_DWORD *)v33 + 86);
            v31 = v34;
            PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, PreviousFrameByDevice);
            if ( PointerFrameData )
            {
              continue;
            }
          }
          if ( !PointerFrameData )
          {
            goto LABEL_73;
          }
          break;
        }
        v27 = v37[0];
      }
      *a6 = v26;
      *a7 = v27;
    }
  }
LABEL_73:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v35 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v35 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v35,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x7Fu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
LABEL_83:
  if ( !v40 )
  {
    CInpLockGuard::UnLock((PERESOURCE *)v39);
  }
  return PointerFrameData;
}
