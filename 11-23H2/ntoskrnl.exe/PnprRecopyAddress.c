/*
 * XREFs of PnprRecopyAddress
 * Callers:
 *     PnprRecopyMappingReserve
 *     PnprRecopyMirrorPages
 * Callees:
 *     MmGetPhysicalAddress
 *     PnprMarkOrMirrorPages
 */

__int64 __fastcall PnprRecopyAddress(__int64 a1, unsigned int a2)
{
  char *v2; // rdi
  unsigned __int64 v3; // rsi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 result; // rax

  v2 = (char *)(a1 & 0xFFFFFFFFFFFFF000uLL);
  v3 = a1 + a2;
  while ( (unsigned __int64)v2 < v3 )
  {
    PhysicalAddress = MmGetPhysicalAddress(v2);
    result = PnprMarkOrMirrorPages(PhysicalAddress.QuadPart, 0x1000uLL, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v2 += 4096;
  }
  return 0LL;
}
