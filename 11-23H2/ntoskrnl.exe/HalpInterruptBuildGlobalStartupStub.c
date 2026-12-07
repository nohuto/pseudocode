/*
 * XREFs of HalpInterruptBuildGlobalStartupStub
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     HalpHvVpStartEnabled
 *     HalpInterruptBuildStartupStub
 *     HalpMmBuildTiledMemoryMap
 *     MmAllocateContiguousNodeMemory
 *     MmGetPhysicalAddress
 */

__int64 HalpInterruptBuildGlobalStartupStub()
{
  int v0; // edi
  PVOID ContiguousNodeMemory; // rax

  v0 = 0;
  if ( HalpHvVpStartEnabled() && HalpHvSleepEnlightenedCpuManager )
  {
    if ( !HalpLowStub )
    {
      if ( !HalpHvCpuManager && HalpInterruptBlockedProcessors )
      {
        return (unsigned int)-1073741801;
      }
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 4u, 0x80000000);
      if ( (HalpLowStub = (__int64)ContiguousNodeMemory) == 0 )
      {
        return (unsigned int)-1073741801;
      }
      HalpLowStubPhysicalAddress = (PVOID)MmGetPhysicalAddress(ContiguousNodeMemory).QuadPart;
    }
    goto LABEL_4;
  }
  v0 = HalpMmBuildTiledMemoryMap();
  if ( v0 >= 0 )
  {
    HalpTiledMemoryMapActive = 1;
LABEL_4:
    HalpInterruptGlobalStartupBlock = (PVOID)HalpLowStub;
    HalpInterruptBuildStartupStub();
  }
  return (unsigned int)v0;
}
