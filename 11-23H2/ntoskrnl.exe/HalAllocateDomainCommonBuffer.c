/*
 * XREFs of HalAllocateDomainCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocateDomainCommonBufferInternal
 */

__int64 __fastcall HalAllocateDomainCommonBuffer(
        __int64 a1,
        __int64 a2,
        PHYSICAL_ADDRESS *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        NODE_REQUIREMENT IdealNode,
        _QWORD *a8,
        _RTL_BALANCED_NODE **a9)
{
  return HalpAllocateDomainCommonBufferInternal(*(_QWORD *)(a1 + 512), 0LL, a3, a4, a5, a6, IdealNode, a8, a9);
}
