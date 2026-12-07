/*
 * XREFs of ?GetHwndReference@CTouchProcessor@@QEAAPEAUHWND__@@_KPEAGPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetHwndReference(
        struct _KTHREAD **this,
        void *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  CTouchProcessor *v8; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  __int64 v10; // rbx
  struct CPointerMsgData *v11; // rdi
  volatile signed __int32 *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rbp
  PERESOURCE *v16[8]; // [rsp+20h] [rbp-68h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v16,
    (struct CInpLockGuard *)(this + 4),
    a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v8, (__int64)a2);
  v10 = 0LL;
  v11 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    v12 = CTouchProcessor::ReferenceFrame(this, *((_DWORD *)NonConstMsgData + 7));
    v13 = (__int64)v12;
    if ( v12 )
    {
      if ( *((_DWORD *)v11 + 8) >= *((_DWORD *)v12 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13599);
      }
      v14 = *(_QWORD *)(v13 + 240) + 480LL * *((unsigned int *)v11 + 8);
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v14) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13601);
      }
      if ( *(_DWORD *)(v14 + 172) != *((unsigned __int16 *)v11 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13604);
      }
      *a3 = *((_WORD *)v11 + 8);
      *a4 = *(_DWORD *)(v13 + 48);
      v10 = *(_QWORD *)(v14 + 192);
      CTouchProcessor::UnreferenceFrame(this, v13);
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v16);
  return v10;
}
