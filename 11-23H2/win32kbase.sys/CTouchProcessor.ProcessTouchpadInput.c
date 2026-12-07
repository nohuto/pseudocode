/*
 * XREFs of ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CommitInputFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@K@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessTouchpadInput(PERESOURCE *this, struct CPointerInputFrame *a2, int a3, int a4)
{
  char v8; // bl
  char v9; // dl
  char v10; // r8
  struct RIMCOMPLETEFRAME *v11; // r8
  const struct CPointerInputFrame *v12; // rax
  __int64 v13; // rdi
  char v14; // dl
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  USHORT v17; // ax
  _DWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 *v22; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v23[56]; // [rsp+48h] [rbp-60h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v23, this + 4, 0LL);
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
      0xEu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v22, "ProcessTouchpadGesture", 0LL);
  CTouchProcessor::CommitInputFrame((struct _KTHREAD **)this, a2);
  v12 = CTouchProcessor::ReferenceInputFrame((struct _KTHREAD **)this, a2, v11, 0);
  v13 = (__int64)v12;
  if ( v12 )
  {
    if ( *((_DWORD *)v12 + 12) <= *((_DWORD *)v12 + 13) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 848);
    }
    if ( !*(_QWORD *)(v13 + 240) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 849);
    }
    if ( *(_DWORD *)(v13 + 48) == 1 && (*(_DWORD *)(v13 + 228) & 8) != 0 )
    {
      v18 = *(_DWORD **)(v13 + 240);
      if ( (*v18 & 0x400) != 0 && (v18[45] & 1) == 0 )
      {
        CTouchProcessor::ProcessPointerInfoNodeEnterLeave(
          (struct _KTHREAD **)this,
          (const struct CPointerInputFrame *)v13);
      }
    }
    v19 = (_QWORD *)(v13 + 24);
    v20 = *(_QWORD *)(v13 + 24);
    if ( *(_QWORD *)(v20 + 8) != v13 + 24 || (v21 = *(_QWORD **)(v13 + 32), (_QWORD *)*v21 != v19) )
    {
      __fastfail(3u);
    }
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    *(_QWORD *)(v13 + 32) = v13 + 24;
    *v19 = v19;
    CTouchProcessor::GenerateMessagesCore((CTouchProcessor *)this, a3, a4, 0, (const struct CPointerInputFrame *)v13);
    CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, v13);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v16 || v8 )
    {
      v17 = 17;
      goto LABEL_50;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0xFu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v16 || v8 )
    {
      v17 = 16;
LABEL_50:
      WPP_RECORDER_AND_TRACE_SF_(
        v15->Logger,
        v16,
        v8,
        v15->AutoLogContext,
        5u,
        4u,
        v17,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v22);
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v23);
}
