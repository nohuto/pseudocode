/*
 * XREFs of HalpMapPhysicalMemory64
 * Callers:
 *     HalpAllocateScratchMemory
 *     HalpAllocPhysicalMemory
 *     HalpCheckLowMemoryPostSleep
 *     HalpCheckLowMemoryPreSleep
 * Callees:
 *     HalpMap
 */

__int64 __fastcall HalpMapPhysicalMemory64(int a1, int a2, char a3, int a4)
{
  int v5; // [rsp+20h] [rbp-18h]

  v5 = a4;
  LOBYTE(a4) = a3;
  return HalpMap(a1, a2, 1, a4, v5);
}
