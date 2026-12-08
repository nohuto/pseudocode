/*
 * XREFs of ?SetPointerInfoNodeMessagePosted@CTouchProcessor@@IEAAH_KIH@Z
 * Callers:
 *     ?MarkPointerMessageGenerated@CTouchProcessor@@QEAAXI_JHPEAX@Z
 * Callees:
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetPointerInfoNodeMessagePosted(struct _KTHREAD **this, __int64 a2, int a3, int a4)
{
  char v8; // di
  char v9; // dl
  char v10; // r8
  CTouchProcessor *v11; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v13; // rsi
  char v14; // dl
  const struct CPointerInputFrame *FrameById; // rax
  CTouchProcessor *v16; // rcx
  const struct CPointerInputFrame *v17; // r14
  char v18; // dl
  struct CPointerInfoNode *v20; // rbx
  int v21; // eax
  int v22; // ebp
  int v23; // esi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  char v30; // dl
  char v31; // r8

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
      0xE6u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( !(unsigned int)IsPointerInputMessageWithState(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7583);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, a2);
  v13 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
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
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE7u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    return 0LL;
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                   this,
                                                   *((_DWORD *)NonConstMsgData + 7),
                                                   4);
  v17 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v18 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE8u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    return 0LL;
  }
  v20 = CTouchProcessor::LookupNode(v16, FrameById, *((_DWORD *)v13 + 8));
  if ( *((_WORD *)v20 + 86) != *((_WORD *)v13 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7600);
  }
  if ( *((_DWORD *)v20 + 2) >= *((_DWORD *)v17 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7601);
  }
  switch ( a3 )
  {
    case 585:
      if ( (*(_DWORD *)v20 & 8) == 0 && (*(_DWORD *)v20 & 0x40) == 0 && (*((_DWORD *)v20 + 45) & 1) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7613);
      }
      v21 = *(_DWORD *)v20;
      v22 = 0x800000;
      v23 = 0x1000000;
      if ( (*(_DWORD *)v20 & 0x800000) != 0
        || (v21 & 0x1000000) != 0
        || (v21 & 0x4000000) != 0
        || (v21 & 0x2000000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7618);
      }
      v24 = a4 << 24;
LABEL_51:
      v25 = v22 | *(_DWORD *)v20 ^ v23 & (*(_DWORD *)v20 ^ v24);
      goto LABEL_80;
    case 586:
      v26 = *(_DWORD *)v20;
      v22 = 0x8000000;
      v23 = 0x10000000;
      if ( (*(_DWORD *)v20 & 0x8000000) != 0
        || (v26 & 0x10000000) != 0
        || (v26 & 0x40000000) != 0
        || (v26 & 0x20000000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7631);
      }
      v24 = a4 << 28;
      goto LABEL_51;
    case 593:
      if ( (*(_DWORD *)v20 & 0x40) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7638);
      }
      if ( *(int *)v20 < 0 || (v27 = *((_DWORD *)v20 + 1), (v27 & 1) != 0) || (v27 & 4) != 0 || (v27 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7643);
      }
      *(_DWORD *)v20 |= 0x80000000;
      *((_DWORD *)v20 + 1) ^= (*((_DWORD *)v20 + 1) ^ a4) & 1;
      goto LABEL_81;
    case 594:
      v28 = *((_DWORD *)v20 + 1);
      if ( (v28 & 8) != 0 || (v28 & 0x10) != 0 || (v28 & 0x40) != 0 || (v28 & 0x20) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7655);
      }
      *((_DWORD *)v20 + 1) = *((_DWORD *)v20 + 1) ^ (*((_DWORD *)v20 + 1) ^ (16 * a4)) & 0x10 | 8;
      goto LABEL_81;
  }
  v29 = *(_DWORD *)v20;
  if ( (*(_DWORD *)v20 & 0x80000) != 0 || (v29 & 0x400000) != 0 || (v29 & 0x200000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7664);
  }
  v25 = *(_DWORD *)v20 ^ (*(_DWORD *)v20 ^ (a4 << 20)) & 0x100000 | 0x80000;
LABEL_80:
  *(_DWORD *)v20 = v25;
LABEL_81:
  if ( a4 )
  {
    *(_DWORD *)(160LL * *((unsigned int *)v20 + 2) + *((_QWORD *)v17 + 31) + 140) |= 8u;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v30 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v31 = 0;
  }
  if ( v30 || v31 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE9u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return 1LL;
}
