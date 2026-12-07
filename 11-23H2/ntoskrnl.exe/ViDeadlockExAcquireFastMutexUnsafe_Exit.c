/*
 * XREFs of ViDeadlockExAcquireFastMutexUnsafe_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockExAcquireFastMutexUnsafe_Exit(__int64 a1)
{
  VfDeadlockAcquireResource(*(LONG **)(a1 + 8), 4, (unsigned __int64)KeGetCurrentThread(), 0, *(void **)a1);
}
