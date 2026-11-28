/*
 * XREFs of HeapUnlock @ 0x18008B080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapUnlock(HANDLE hHeap)
{
  return RtlUnlockHeap(hHeap);
}
