/*
 * XREFs of IppUpdateAutoConfiguredRoute
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     IppUpdateUnicastRoute
 */

__int64 __fastcall IppUpdateAutoConfiguredRoute(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7)
{
  int v7; // eax
  _DWORD v9[4]; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v7 = -1;
  v9[0] = -1;
  if ( a6 != -1 )
  {
    v7 = a6 >> 1;
  }
  v9[2] = v7;
  v9[1] = v7;
  v9[3] = a7;
  if ( a3 )
  {
    a3 = *(_QWORD *)(a3 + 16);
  }
  return IppUpdateUnicastRoute(3 - (unsigned int)(a6 != 0), a1, a3, a4, a5, 0LL, 0, 3, (char *)v9, a2);
}
