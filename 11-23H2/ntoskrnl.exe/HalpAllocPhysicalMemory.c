/*
 * XREFs of HalpAllocPhysicalMemory
 * Callers:
 *     ExtEnvAllocatePhysicalMemory
 *     HalpAcpiAllocateMemory
 *     HalpAllocateEarlyPages
 *     HalpAllocateScratchMemory
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkAllocatePageTablePage
 *     HalpDmaInitMemory
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpMmAllocateAndInsertPageTablePage
 *     HalpMmAllocateMemoryInternal
 *     HalpSetupAcpiPhase0
 *     HalpSocApiAllocatePhysicalMemory
 * Callees:
 *     HalpAllocPhysicalMemoryInternal
 *     HalpMapPhysicalMemory64
 *     memset
 */

unsigned __int64 __fastcall HalpAllocPhysicalMemory(__int64 a1, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v9; // rax
  void *v10; // rax
  void *v11; // rbx

  if ( (unsigned int)(HalpAllocationDescriptorArraySize - HalpUsedAllocDescriptors) <= 3 )
  {
    v9 = HalpAllocPhysicalMemoryInternal(a1, 0LL, 1u, 0);
    if ( v9 )
    {
      v10 = (void *)HalpMapPhysicalMemory64(v9, 1, 0, 4);
      v11 = v10;
      if ( v10 )
      {
        memset(v10, 0, 0x1000uLL);
        HalpUsedAllocDescriptors = 0;
        HalpAllocationDescriptorArray = v11;
        HalpAllocationDescriptorArraySize = 85;
      }
    }
  }
  return HalpAllocPhysicalMemoryInternal(a1, a2, a3, a4);
}
