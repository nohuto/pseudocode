/*
 * XREFs of ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 * Callers:
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     ??0CInpLockGuardShared@@IEAA@AEAUCInpLockGuard@@_N@Z
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataQPCTimeList(
        struct _KTHREAD **this,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4,
        int *a5)
{
  unsigned int v9; // ebx
  char v10; // dl
  char v11; // r8
  CTouchProcessor *v12; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v14; // rdi
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  USHORT v17; // ax
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v19; // rsi
  __int64 v20; // rdi
  unsigned int HistoryCount; // ebp
  char v22; // dl
  unsigned int v23; // r14d
  unsigned int v24; // edi
  const struct CPointerInputFrame *PreviousFrameByDevice; // rsi
  __int64 v26; // rdi
  __int64 v27; // rcx
  unsigned int v28; // eax
  char v29; // dl
  char v30; // r8
  CInpLockGuard *v32; // [rsp+48h] [rbp-50h] BYREF
  int v33; // [rsp+50h] [rbp-48h]

  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x8Fu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)&v32, (struct CInpLockGuard *)(this + 4));
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5491);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v12, a2);
  v14 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v9) = 0;
    }
    if ( !v16 && !(_BYTE)v9 )
    {
      goto LABEL_64;
    }
    v17 = 144;
LABEL_24:
    WPP_RECORDER_AND_TRACE_SF_(
      v15->Logger,
      v16,
      v9,
      v15->AutoLogContext,
      5u,
      4u,
      v17,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_64:
    v9 = 0;
    goto LABEL_87;
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                   this,
                                                   *((_DWORD *)NonConstMsgData + 7),
                                                   4);
  v19 = FrameById;
  if ( !FrameById )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v9) = 0;
    }
    if ( !v16 && !(_BYTE)v9 )
    {
      goto LABEL_64;
    }
    v17 = 145;
    goto LABEL_24;
  }
  if ( *((_DWORD *)v14 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5510);
  }
  v20 = *((_QWORD *)v19 + 30) + 480LL * *((unsigned int *)v14 + 8);
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v20) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5512);
  }
  if ( a5 && *a5 && (*(_DWORD *)(v20 + 180) & 0x400000) == 0 )
  {
    *a5 = 0;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v9) = 0;
    }
    if ( !v16 && !(_BYTE)v9 )
    {
      goto LABEL_64;
    }
    v17 = 146;
    goto LABEL_24;
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v20);
  if ( a3 > HistoryCount )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v9) = 0;
    }
    if ( v22 || (_BYTE)v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x93u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    goto LABEL_64;
  }
  v23 = 1;
  *a4 = *(_QWORD *)(v20 + 248);
  if ( a3 > 1 )
  {
    v24 = *(_DWORD *)(v20 + 344);
    PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, v19);
    do
    {
      if ( !PreviousFrameByDevice || HistoryCount <= 1 )
      {
        break;
      }
      if ( v24 >= *((_DWORD *)PreviousFrameByDevice + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5557);
      }
      v26 = *((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v24;
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v26) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5559);
      }
      v27 = v23++;
      a4[v27] = *(_QWORD *)(v26 + 248);
      if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v26) != HistoryCount - 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5569);
      }
      v28 = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v26);
      v24 = *(_DWORD *)(v26 + 344);
      HistoryCount = v28;
      PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, PreviousFrameByDevice);
    }
    while ( v23 < a3 );
  }
  v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v30 = 0;
  }
  if ( v29 || v30 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x94u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
LABEL_87:
  if ( !v33 )
  {
    CInpLockGuard::UnLock((PERESOURCE *)v32);
  }
  return v9;
}
