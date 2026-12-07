/*
 * XREFs of CiSchedulerCommitPriority
 * Callers:
 *     CiThreadSetRelativePriority
 * Callees:
 *     CiSchedulerSetPriority
 */

void __fastcall CiSchedulerCommitPriority(__int64 a1)
{
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1C0007148 = KeGetCurrentThread();
  CiSchedulerSetPriority(a1);
  unk_1C0007148 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
