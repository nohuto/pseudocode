/*
 * XREFs of ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 * Callers:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 * Callees:
 *     ?ReferenceMsgDataFromGuard@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall CRefUnRefPointerMsgId::ReferenceAndThreadLock(CRefUnRefPointerMsgId *this)
{
  __int64 v2; // rax

  if ( *(_QWORD *)this && !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    v2 = SGDGetUserSessionState(this);
    CTouchProcessor::ReferenceMsgDataFromGuard(*(struct _KTHREAD ***)(v2 + 3424), *(_QWORD *)this);
    if ( qword_1C028D450 )
    {
      qword_1C028D450(*(_QWORD *)this, (char *)this + 8, CRefUnRefPointerMsgId::UnReferenceOnThreadTermination);
    }
  }
}
