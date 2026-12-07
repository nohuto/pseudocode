/*
 * XREFs of ViDeadlockKeWaitForSingleObject_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViDeadlockObjectAcquired
 */

void __fastcall ViDeadlockKeWaitForSingleObject_Exit(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 32) & 0xFFFFFF7F) == 0 )
  {
    ViDeadlockObjectAcquired(1u, (LONG **)(a1 + 24), *(_QWORD *)(a1 + 8), *(void **)a1);
  }
}
