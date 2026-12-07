/*
 * XREFs of HalpPciMapMmConfigPhysicalAddress
 * Callers:
 *     HalpPciAccessMmConfigSpace
 * Callees:
 *     HalpMap
 *     HalpRemapVirtualAddress64
 */

unsigned __int64 __fastcall HalpPciMapMmConfigPhysicalAddress(__int64 a1)
{
  unsigned __int64 v1; // r10

  if ( HalpPciMmConfigVirtualAddress )
  {
    HalpRemapVirtualAddress64(HalpPciMmConfigVirtualAddress, a1, 1);
  }
  else
  {
    v1 = HalpMap(a1, 1u, 0, 1, 4u);
    HalpPciMmConfigVirtualAddress = v1;
  }
  return v1;
}
