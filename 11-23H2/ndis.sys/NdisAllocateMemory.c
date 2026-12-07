/*
 * XREFs of NdisAllocateMemory
 * Callers:
 *     ?ndisVerifierAllocateMemory@@YAHPEAPEAXIIT_LARGE_INTEGER@@@Z
 * Callees:
 *     <none>
 */

NDIS_STATUS __stdcall NdisAllocateMemory(
        PVOID *VirtualAddress,
        UINT Length,
        UINT MemoryFlags,
        NDIS_PHYSICAL_ADDRESS HighestAcceptableAddress)
{
  void *v5; // r9
  PVOID Pool2; // rax

  v5 = 0LL;
  if ( !MemoryFlags )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, Length, 'maDN');
LABEL_7:
    v5 = Pool2;
    goto LABEL_8;
  }
  if ( (MemoryFlags & 2) != 0 )
  {
    Pool2 = MmAllocateNonCachedMemory(Length);
    goto LABEL_7;
  }
  if ( (MemoryFlags & 1) != 0 )
  {
    Pool2 = MmAllocateContiguousNodeMemory(Length, 0LL, HighestAcceptableAddress, 0LL, 4u, 0x80000000);
    goto LABEL_7;
  }
LABEL_8:
  *VirtualAddress = v5;
  return v5 == 0LL ? 0xC0000001 : 0;
}
