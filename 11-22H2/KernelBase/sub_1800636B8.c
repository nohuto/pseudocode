/*
 * XREFs of sub_1800636B8 @ 0x1800636B8
 * Callers:
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800636B8(PVOID Ptr, __int64 a2, SIZE_T a3, _QWORD *a4)
{
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax

  ProcessHeap = HeapHandle;
  if ( !HeapHandle )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    HeapHandle = ProcessHeap;
  }
  if ( Ptr )
    Heap = RtlReAllocateHeap(ProcessHeap, 0, Ptr, a3);
  else
    Heap = RtlAllocateHeap(ProcessHeap, 0, a3);
  *a4 = Heap;
  return Heap == 0LL ? 0x8007000E : 0;
}
