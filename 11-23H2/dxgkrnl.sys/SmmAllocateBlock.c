/*
 * XREFs of SmmAllocateBlock
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

PVOID SmmAllocateBlock()
{
  return operator new[](0x28uLL, 0x36737844u, POOL_FLAG_NON_PAGED);
}
