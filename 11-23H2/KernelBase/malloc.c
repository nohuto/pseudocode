/*
 * XREFs of malloc @ 0x1800890E4
 * Callers:
 *     _wsetargv @ 0x1800B226C (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
