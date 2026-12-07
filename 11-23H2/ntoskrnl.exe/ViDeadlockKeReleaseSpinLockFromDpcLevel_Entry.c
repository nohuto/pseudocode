/*
 * XREFs of ViDeadlockKeReleaseSpinLockFromDpcLevel_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockReleaseResource
 */

void __fastcall ViDeadlockKeReleaseSpinLockFromDpcLevel_Entry(__int64 a1)
{
  VfDeadlockReleaseResource(*(LONG **)(a1 + 8), 5, (unsigned __int64)KeGetCurrentThread(), *(void **)a1);
}
