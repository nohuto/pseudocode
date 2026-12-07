/*
 * XREFs of ?GetPointerMessageInfo@CTouchProcessor@@QEAAH_KHPEAPEAUHWND__@@PEAH2PEAKPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerMessageInfo(
        CTouchProcessor *this,
        void *a2,
        int a3,
        HWND *a4,
        int *a5,
        int *a6,
        unsigned int *a7,
        unsigned int *a8)
{
  unsigned int v12; // ebx
  char v13; // di
  char v14; // dl
  char v15; // r8
  CTouchProcessor *v16; // rcx
  struct CPointerMsgData *NonConstMsgData; // rbp
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // dl
  USHORT v20; // ax
  volatile signed __int32 *v21; // rax
  __int64 v22; // r14
  __int64 v23; // rsi
  CInputDest *v24; // rcx
  HWND WindowHandle; // rax
  int v26; // r8d
  char v27; // dl
  char v28; // r8
  int v30; // [rsp+40h] [rbp-78h] BYREF
  CInputDest *v31; // [rsp+48h] [rbp-70h] BYREF
  PERESOURCE *v32[8]; // [rsp+50h] [rbp-68h] BYREF

  v12 = 0;
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x62u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v31 = 0LL;
  v30 = 0;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v32,
    (CTouchProcessor *)((char *)this + 32),
    a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v16, (__int64)a2);
  if ( NonConstMsgData )
  {
    CTouchProcessor::GetPointerCapture(this, (__int64)a2, a3, &v31, &v30);
    v21 = CTouchProcessor::ReferenceFrame((struct _KTHREAD **)this, *((_DWORD *)NonConstMsgData + 7));
    v22 = (__int64)v21;
    if ( v21 )
    {
      if ( *((_DWORD *)NonConstMsgData + 8) >= *((_DWORD *)v21 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4411);
      }
      v23 = *(_QWORD *)(v22 + 240) + 480LL * *((unsigned int *)NonConstMsgData + 8);
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v23) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4413);
      }
      if ( *((_WORD *)NonConstMsgData + 8) != *(_WORD *)(v23 + 172) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4414);
      }
      v24 = v31;
      if ( v31 )
      {
        WindowHandle = CInputDest::GetWindowHandle(v31);
        v26 = v30;
        *a4 = WindowHandle;
      }
      else
      {
        *a4 = *(HWND *)(v23 + 192);
        v26 = *(_DWORD *)(v23 + 144);
      }
      if ( a5 )
      {
        *a5 = v24 != 0LL;
      }
      if ( a6 )
      {
        *a6 = v26;
      }
      if ( a7 )
      {
        *a7 = *(_DWORD *)(v23 + 168);
      }
      if ( a8 )
      {
        *a8 = *(_DWORD *)(v23 + 180);
      }
      CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, v22);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( v27 || v28 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x65u,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v12 = 1;
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v13 = 0;
      }
      if ( v19 || v13 )
      {
        v20 = 100;
        goto LABEL_33;
      }
    }
  }
  else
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
      v13 = 0;
    }
    if ( v19 || v13 )
    {
      v20 = 99;
LABEL_33:
      WPP_RECORDER_AND_TRACE_SF_(
        v18->Logger,
        v19,
        v13,
        v18->AutoLogContext,
        5u,
        4u,
        v20,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v32);
  return v12;
}
