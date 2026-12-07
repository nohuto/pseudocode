/*
 * XREFs of ViDeadlockKeAcquireSpinLockRaiseToDpc_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockKeAcquireSpinLockRaiseToDpc_Exit(__int64 a1)
{
  VfDeadlockAcquireResource(*(LONG **)(a1 + 8), 5, (unsigned __int64)KeGetCurrentThread(), 0, *(void **)a1);
}
