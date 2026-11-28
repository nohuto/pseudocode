/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C009D6A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C009D664 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00C8BA4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01AB8F0 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(_QWORD *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  int v7; // esi
  int v8; // r8d
  PVOID *v9; // rcx
  PVOID *v10; // [rsp+70h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp-20h] BYREF

  v3 = a1[6];
  v10 = 0LL;
  a = 0LL;
  if ( *(_DWORD *)(v3 + 20) == 24 )
    return 0LL;
  LOBYTE(a3) = 64;
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1, &in6addr_linklocalprefix, a3, a2, &a);
  if ( (int)result < 0 )
    return result;
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  v7 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*a1 + 40LL),
         (char *)&a,
         1,
         (volatile signed __int32 *)a1,
         36,
         -1,
         -1,
         64,
         1,
         0LL,
         0,
         0LL,
         &v10);
  if ( v7 >= 0 )
  {
    v9 = v10;
    *((_DWORD *)v10 + 35) = a2;
    *(IN6_ADDR *)((char *)a1 + 556) = a;
    IppDereferenceLocalAddress((__int64)v9);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v8, *((_DWORD *)a1 + 2), (__int64)&a);
  }
  return (unsigned int)v7;
}
