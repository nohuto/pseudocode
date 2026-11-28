/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x1800AF7C4
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x18008E728 (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x1801105C0 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
