/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x180143258
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x1800117F8 (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x180143298 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
