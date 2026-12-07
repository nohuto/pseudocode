/*
 * XREFs of HvlpAllocateOverlayPages
 * Callers:
 *     HvlInitializeProcessor
 *     HvlSetupPhysicalFaultNotificationQueue
 * Callees:
 *     MmAllocateContiguousNodeMemory
 */

PVOID HvlpAllocateOverlayPages()
{
  unsigned int v0; // esi
  PHYSICAL_ADDRESS v1; // rdi
  unsigned int v2; // eax
  PVOID result; // rax

  v0 = 0;
  for ( v1.QuadPart = -1LL; ; v1.QuadPart += 0x40000000LL )
  {
    v2 = v0++;
    if ( v2 >= 4 )
    {
      break;
    }
    result = MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, v1, 0LL, 4u, 0x80000000);
    if ( result )
    {
      return result;
    }
  }
  return MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 4u, 0x80000000);
}
