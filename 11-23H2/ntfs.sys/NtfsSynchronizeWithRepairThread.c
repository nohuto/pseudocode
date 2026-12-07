/*
 * XREFs of NtfsSynchronizeWithRepairThread
 * Callers:
 *     NtfsDeleteVcb
 * Callees:
 *     <none>
 */

void __fastcall NtfsSynchronizeWithRepairThread(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v2; // al

  v1 = (KSPIN_LOCK *)(a1 + 5616);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5616));
  KeReleaseSpinLock(v1, v2);
}
