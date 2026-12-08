/*
 * XREFs of MiReferenceOwningSession
 * Callers:
 *     MiCapturePfnVm
 *     MiLockStealSystemVm
 * Callees:
 *     KxReleaseQueuedSpinLock
 *     MiGetTopLevelPfn
 *     MiSelectSessionAttachProcess
 *     MiTryToAcquireExpansionLockAtDpc
 */

_QWORD *__fastcall MiReferenceOwningSession(ULONG_PTR a1)
{
  __int64 TopLevelPfn; // rax
  unsigned __int64 v3; // rbx
  _QWORD *v4; // rbx
  _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  TopLevelPfn = MiGetTopLevelPfn(a1);
  if ( (*(_QWORD *)(TopLevelPfn + 24) & 0x4000000000000000LL) != 0 )
  {
    if ( TopLevelPfn != a1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v3 = (*(_QWORD *)TopLevelPfn >> 13) & 0x7FFFFFFFFFF0LL | 0xFFFF800000000000uLL;
    if ( TopLevelPfn != a1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( MiTryToAcquireExpansionLockAtDpc(&v6) )
    {
      v4 = MiSelectSessionAttachProcess(v3);
      KxReleaseQueuedSpinLock(&v6);
      return v4;
    }
  }
  return 0LL;
}
