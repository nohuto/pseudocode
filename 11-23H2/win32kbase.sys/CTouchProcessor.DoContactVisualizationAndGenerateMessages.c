/*
 * XREFs of ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 * Callers:
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_NK1@Z
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ?DoContactVisualization@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAXH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetNextFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@PEAU_LIST_ENTRY@@@Z
 *     ?HandleDesktopEdgy@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@H@Z
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionEdgyProcessInput
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::DoContactVisualizationAndGenerateMessages(
        CTouchProcessor *this,
        const struct RIMCOMPLETEFRAME *a2,
        const struct CPointerInputFrame *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // di
  char v12; // dl
  char v13; // r8
  CTouchProcessor *v14; // rcx
  __int64 v15; // rdx
  int v16; // ebx
  struct CPointerInputFrame *v18; // rbp
  _LIST_ENTRY **NextFrame; // rbx
  unsigned int MessagesCore; // ebx
  char v21; // dl
  _BYTE v22[40]; // [rsp+40h] [rbp-88h] BYREF
  CInpLockGuard *v23; // [rsp+68h] [rbp-60h]
  PERESOURCE *v24[6]; // [rsp+70h] [rbp-58h] BYREF
  struct CPointerInputFrame *v25; // [rsp+D8h] [rbp+10h] BYREF

  v25 = a2;
  v10 = WPP_GLOBAL_Control;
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
      0x147u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( *((struct _KTHREAD **)this + 5) != KeGetCurrentThread() )
  {
    LODWORD(v25) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14736);
  }
  if ( !a7 )
  {
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v22,
      (CTouchProcessor *)((char *)this + 32),
      0LL);
    CTouchProcessor::DoContactVisualization(v14, a3, a4, a5);
    CInpLockGuard::LockExclusive((PERESOURCE *)v23);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v22);
  }
  if ( qword_1C028EAF0
    && (int)qword_1C028EAF0() >= 0
    && qword_1C028EAF8
    && (unsigned int)qword_1C028EAF8()
    && !IsTouchpadDevice(a4) )
  {
    v25 = 0LL;
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v24,
      (CTouchProcessor *)((char *)this + 32),
      0LL);
    v16 = ApiSetEditionEdgyProcessInput((__int64)this, v15, (__int64)a3, (__int64)&v25);
    InputTraceLogging::Pointer::HandleDesktopEdgy(a3);
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v24);
    if ( !v16 )
    {
      *((_DWORD *)a3 + 57) |= 0x20u;
      return 1LL;
    }
    v18 = v25;
    if ( v25 )
    {
      *((_DWORD *)v25 + 57) &= ~0x20u;
      if ( v25 )
      {
        if ( *((_DWORD *)v25 + 12) == 1 && (*((_DWORD *)v25 + 57) & 8) != 0 )
        {
          v10 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)v25 + 30);
          if ( ((__int64)v10->Callback & 0x400) != 0 && (HIDWORD(v10[2].Next) & 1) == 0 )
          {
            CTouchProcessor::ProcessPointerInfoNodeEnterLeave((struct _KTHREAD **)this, v25);
          }
        }
      }
      do
      {
        if ( v18 == a3 )
        {
          break;
        }
        CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList((CTouchProcessor *)v10, v18);
        CTouchProcessor::GenerateMessagesCore(
          this,
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v18 + 32) + 360LL), 4),
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v18 + 32) + 360LL), 5),
          0,
          v18);
        NextFrame = CTouchProcessor::GetNextFrame(
                      (struct _KTHREAD **)this,
                      v18,
                      (struct _LIST_ENTRY *)((char *)this + 56));
        CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, (__int64)v18);
        v18 = (struct CPointerInputFrame *)NextFrame;
      }
      while ( NextFrame );
    }
    if ( qword_1C028EB10 && (int)qword_1C028EB10() >= 0 && qword_1C028EB18 )
    {
      qword_1C028EB18();
    }
  }
  CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList((CTouchProcessor *)v10, a3);
  MessagesCore = CTouchProcessor::GenerateMessagesCore(this, a5, a6, 0, a3);
  CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, (__int64)a3);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v21 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v21,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x148u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return MessagesCore;
}
