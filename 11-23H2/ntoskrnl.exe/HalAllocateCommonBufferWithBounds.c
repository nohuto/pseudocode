/*
 * XREFs of HalAllocateCommonBufferWithBounds
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocateDomainCommonBufferInternal
 */

_RTL_BALANCED_NODE *__fastcall HalAllocateCommonBufferWithBounds(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        PHYSICAL_ADDRESS *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        NODE_REQUIREMENT IdealNode,
        _QWORD *a8)
{
  _RTL_BALANCED_NODE *v9; // [rsp+60h] [rbp+8h] BYREF

  v9 = 0LL;
  HalpAllocateDomainCommonBufferInternal(*(_QWORD *)(a1 + 512), a2, a3, a4, a5, a6, IdealNode, a8, &v9);
  return v9;
}
