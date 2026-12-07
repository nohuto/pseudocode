/*
 * XREFs of IppInspectFragmentIn
 * Callers:
 *     Ipv4pReceiveFragment
 *     Ipv6pReceiveFragment
 * Callees:
 *     ShimIpFragmentInV4
 *     ShimIpFragmentInV6
 */

__int64 __fastcall IppInspectFragmentIn(
        int a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int16 a9,
        int a10,
        __int64 a11)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = ShimIpFragmentInV6((__int64)a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  }
  else
  {
    result = ShimIpFragmentInV4(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  }
  if ( a11 )
  {
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  }
  return result;
}
