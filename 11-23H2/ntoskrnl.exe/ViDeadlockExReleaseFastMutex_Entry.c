/*
 * XREFs of ViDeadlockExReleaseFastMutex_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockReleaseResource
 */

void __fastcall ViDeadlockExReleaseFastMutex_Entry(__int64 a1)
{
  VfDeadlockReleaseResource(*(LONG **)(a1 + 8), 3, (unsigned __int64)KeGetCurrentThread(), *(void **)a1);
}
