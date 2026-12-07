/*
 * XREFs of SmmFreeBlock
 * Callers:
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SmmFreeBlock(__int64 a1, void *a2)
{
  if ( a2 )
  {
    ExFreePoolWithTag(a2, 0);
  }
}
