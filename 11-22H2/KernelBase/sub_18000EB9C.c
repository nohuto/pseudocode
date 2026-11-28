/*
 * XREFs of sub_18000EB9C @ 0x18000EB9C
 * Callers:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 * Callees:
 *     <none>
 */

PVOID sub_18000EB9C()
{
  PVOID result; // rax

  result = HeapHandle;
  if ( !HeapHandle )
  {
    result = NtCurrentPeb()->ProcessHeap;
    HeapHandle = result;
  }
  return result;
}
