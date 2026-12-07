/*
 * XREFs of HalpMmBuildTiledMemoryMap
 * Callers:
 *     HalpInterruptBuildGlobalStartupStub
 * Callees:
 *     HalpAllocateCR3Root
 *     HalpCommitCR3Worker
 *     HalpMapCR3Ex
 *     memset
 *     MmGetPhysicalAddress
 */

__int64 HalpMmBuildTiledMemoryMap()
{
  PVOID v0; // rdi
  int v1; // ebx

  HalpAllocateCR3Root();
  v0 = HalpCR3Root;
  if ( !HalpCR3Root )
  {
    return 3221225495LL;
  }
  memset(HalpCR3Root, 0, 0x1000uLL);
  v1 = HalpMapCR3Ex((__int64)HalpLowStubPhysicalAddress, (PHYSICAL_ADDRESS)HalpLowStubPhysicalAddress, 0LL);
  if ( v1 >= 0 )
  {
    v1 = HalpMapCR3Ex((__int64)HalpLMStub, 0LL, &HalpTargetStubPtePa);
    if ( v1 >= 0 )
    {
      v1 = 0;
      HalpCommitCR3Worker((PVOID *)HalpCR3Root, 3u);
      dword_140C6209C = MmGetPhysicalAddress(v0).LowPart;
    }
  }
  return (unsigned int)v1;
}
