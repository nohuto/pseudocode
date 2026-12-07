/*
 * XREFs of ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?GetNextFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@PEAU_LIST_ENTRY@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetPointerInputCapture@CTouchProcessor@@AEAAHGVCInputDest@@H@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::AdjustEdgyFrameInputDest(
        __int64 a1,
        _LIST_ENTRY **NextFrame,
        const struct tagINPUTDEST *a3)
{
  CInputDest *v6; // rax
  struct CPointerInfoNode *v7; // rbx
  _LIST_ENTRY *v8; // rbp
  unsigned __int64 Queue; // rax
  _BYTE v10[48]; // [rsp+58h] [rbp-160h] BYREF
  _BYTE v11[120]; // [rsp+88h] [rbp-130h] BYREF
  __int64 *v12[16]; // [rsp+100h] [rbp-B8h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v10, (PERESOURCE *)(a1 + 32), 0LL);
  CInputDest::CInputDest((CInputDest *)v12, a3);
  if ( !LODWORD(v12[0]) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13059);
  }
  v6 = CInputDest::CInputDest((CInputDest *)v11, v12);
  CTouchProcessor::SetPointerInputCapture((struct _KTHREAD **)a1, WORD2(NextFrame[30][10].Blink), v6);
  do
  {
    v7 = (struct CPointerInfoNode *)NextFrame[30];
    if ( (unsigned int)CPointerInfoNode::IsValid(v7) )
    {
      CTouchProcessor::SetPointerInfoNodeTarget(
        (CTouchProcessor *)a1,
        (const struct CPointerInputFrame *)NextFrame,
        0,
        (const struct CInputDest *)v12,
        1,
        0LL,
        0,
        1,
        0,
        0);
      v8 = NextFrame[31];
      if ( v8->Blink == (_LIST_ENTRY *)-1LL )
      {
        Queue = CInputDest::GetQueue((__int64)v12, 2);
        CTouchProcessor::EndQFrameNodeDeferment(
          (struct _KTHREAD **)a1,
          (struct CPointerQFrame *)v8,
          v7,
          (struct CPointerInputFrame *)NextFrame,
          Queue);
      }
      NextFrame = CTouchProcessor::GetNextFrame(
                    (struct _KTHREAD **)a1,
                    (const struct CPointerInputFrame *)NextFrame,
                    (struct _LIST_ENTRY *)(a1 + 56));
    }
  }
  while ( NextFrame );
  CInputDest::SetEmpty((CInputDest *)v12);
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v10);
}
