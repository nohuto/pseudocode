/*
 * XREFs of MiGetAvailablePagesExcludeSlists
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiPfPrepareSequentialReadList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAvailablePagesExcludeSlists(__int64 a1)
{
  return *(_QWORD *)(a1 + 17216);
}
