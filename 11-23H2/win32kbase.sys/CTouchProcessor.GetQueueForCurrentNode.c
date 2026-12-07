/*
 * XREFs of ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 * Callers:
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagQ *__fastcall CTouchProcessor::GetQueueForCurrentNode(
        struct _KTHREAD **this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const struct CPointerInfoNode *a6)
{
  unsigned int v6; // ebp
  int v7; // edi
  CPointerInfoNode *v9; // rbx
  CInputDest *Queue; // rbx
  struct tagTHREADINFO *ThreadInfo; // rax
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = a4;
  v7 = a3;
  if ( this[5] != KeGetCurrentThread() )
  {
    v13 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11583);
  }
  v9 = a6;
  if ( (*(_DWORD *)a6 & 0x2000) != 0
    || !*((_QWORD *)a6 + 2)
    || a5 && !CPointerInfoNode::IsMessageDelegated(a6, v6, a3, a4) )
  {
    return 0LL;
  }
  if ( !v7
    || (v13 = 0,
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&a6),
        Queue = CPointerInfoNode::GetQueue(v9, &v13),
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&a6),
        !Queue)
    || (ThreadInfo = CInputDest::GetThreadInfo(Queue)) == 0LL )
  {
    ThreadInfo = a2;
  }
  return (struct tagQ *)*((_QWORD *)ThreadInfo + 55);
}
