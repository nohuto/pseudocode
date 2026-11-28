/*
 * XREFs of HeapFree_0 @ 0x1800B5DF0
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapFree_0(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  BOOL result; // eax

  LOBYTE(result) = RtlFreeHeap(hHeap, 0, lpMem);
  return result;
}
