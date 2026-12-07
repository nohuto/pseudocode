/*
 * XREFs of ExAllocateHeapPages
 * Callers:
 *     ExGetBigPoolInfo
 *     ExpInitializePoolTrackerTable
 *     ExpInsertPoolTrackerExpansion
 *     ExpResizeBigPageTable
 * Callees:
 *     ExGetHeapFromType
 *     RtlpHpAllocateHeap
 *     RtlpHpSegAlloc
 */

unsigned __int64 ExAllocateHeapPages()
{
  __int64 HeapFromType; // rax
  int v1; // r8d
  __int16 v2; // r9
  unsigned __int64 v3; // r10
  unsigned int v5; // [rsp+20h] [rbp-18h]

  HeapFromType = ExGetHeapFromType(512, 0x80000000, 0);
  if ( v3 >= *(unsigned int *)(HeapFromType + 528) )
  {
    return RtlpHpAllocateHeap(HeapFromType, v3, v1, v2);
  }
  else
  {
    return RtlpHpSegAlloc(
             HeapFromType + 320 + (*(unsigned int *)(HeapFromType + 336) < v3 ? 0xC0 : 0),
             v3,
             v3,
             v3,
             v1 & v5);
  }
}
