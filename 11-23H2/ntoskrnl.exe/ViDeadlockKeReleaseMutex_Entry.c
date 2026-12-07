/*
 * XREFs of ViDeadlockKeReleaseMutex_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockReleaseResource
 */

void __fastcall ViDeadlockKeReleaseMutex_Entry(__int64 a1)
{
  VfDeadlockReleaseResource(*(LONG **)(a1 + 16), 1, (unsigned __int64)KeGetCurrentThread(), *(void **)a1);
}
