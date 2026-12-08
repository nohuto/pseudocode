/*
 * XREFs of ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardShared@@IEAA@AEAUCInpLockGuard@@_N@Z
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

const struct tagPOINTER_INFO *__fastcall CTouchProcessor::GetPointerInfo(struct _KTHREAD **this, __int64 a2)
{
  char v4; // bl
  char v5; // dl
  char v6; // r8
  CTouchProcessor *v7; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v9; // rdi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // dl
  USHORT v12; // ax
  _QWORD *FrameById; // rax
  _QWORD *v14; // rsi
  CPointerInfoNode *v15; // rdi
  const struct tagPOINTER_INFO *v16; // rbx
  char v17; // dl
  CInpLockGuard *v19; // [rsp+40h] [rbp-28h] BYREF
  int v20; // [rsp+48h] [rbp-20h]

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x136u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)&v19, (struct CInpLockGuard *)(this + 4));
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v7, a2);
  v9 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v11 && !v4 )
    {
      goto LABEL_47;
    }
    v12 = 311;
LABEL_46:
    WPP_RECORDER_AND_TRACE_SF_(
      v10->Logger,
      v11,
      v4,
      v10->AutoLogContext,
      5u,
      4u,
      v12,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_47:
    v16 = 0LL;
    goto LABEL_59;
  }
  FrameById = CTouchProcessor::FindFrameById(this, *((_DWORD *)NonConstMsgData + 7), 4);
  v14 = FrameById;
  if ( !FrameById )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v11 && !v4 )
    {
      goto LABEL_47;
    }
    v12 = 312;
    goto LABEL_46;
  }
  if ( *((_DWORD *)v9 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13514);
  }
  v15 = (CPointerInfoNode *)(v14[30] + 480LL * *((unsigned int *)v9 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v15) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v11 && !v4 )
    {
      goto LABEL_47;
    }
    v12 = 313;
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v17 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x13Au,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v16 = (const struct tagPOINTER_INFO *)((char *)v15 + 168);
LABEL_59:
  if ( !v20 )
  {
    CInpLockGuard::UnLock((PERESOURCE *)v19);
  }
  return v16;
}
