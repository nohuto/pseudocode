/*
 * XREFs of ExIsSpecialPoolAddress
 * Callers:
 *     DifpExAllocatePoolWithQuota_LwSP_Exit
 *     DifpExFreePool_LwSP_Enter
 *     DifpExFreePoolWithTag_LwSP_Enter
 *     ExFreePoolSanityChecks
 *     VfHandlePoolAlloc
 * Callees:
 *     ExGetHeapFromVA
 *     ExpHpIsSpecialPoolHeap
 */

__int64 __fastcall ExIsSpecialPoolAddress(ULONG_PTR a1)
{
  ULONG_PTR HeapFromVA; // rax

  HeapFromVA = ExGetHeapFromVA(a1);
  return ExpHpIsSpecialPoolHeap(HeapFromVA);
}
