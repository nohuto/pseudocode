/*
 * XREFs of StorpAllocateContiguousMemorySpecifyCacheNode
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     <none>
 */

__int64 __fastcall StorpAllocateContiguousMemorySpecifyCacheNode(
        __int64 a1,
        SIZE_T a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        int a6,
        NODE_REQUIREMENT PreferredNode,
        _QWORD *a8)
{
  ULONG Protect; // r8d
  PVOID ContiguousNodeMemory; // rax

  Protect = 4;
  if ( a6 != 1 )
  {
    Protect = 516;
    if ( a6 == 2 )
    {
      Protect = 1028;
    }
  }
  ContiguousNodeMemory = MmAllocateContiguousNodeMemory(a2, a3, a4, BoundaryAddressMultiple, Protect, PreferredNode);
  *a8 = ContiguousNodeMemory;
  return ContiguousNodeMemory == 0LL ? 0xC1000003 : 0;
}
