/*
 * XREFs of Ipv6pCreatePublicAddress @ 0x1C00D45E0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalAddress @ 0x1C0091CC8 (IppFindOrCreateLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00D46E4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall Ipv6pCreatePublicAddress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        void *Src,
        _QWORD *a8)
{
  int v8; // ebp
  int v9; // ebx
  __int64 result; // rax
  unsigned int v12; // ebx
  __int128 v13; // [rsp+70h] [rbp-48h] BYREF

  v13 = 0LL;
  v8 = a4;
  v9 = a3;
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1, a2, a3, a4, &v13);
  if ( (int)result >= 0 )
  {
    result = IppFindOrCreateLocalAddress(
               *(_QWORD *)(*(_QWORD *)a1 + 40LL),
               (__int64)&v13,
               1u,
               a1,
               68,
               a6,
               a5,
               v9,
               0,
               0LL,
               0,
               0LL,
               a8);
    v12 = result;
    if ( (int)result >= 0 )
    {
      memmove(
        (void *)(*a8 + 204LL),
        Src,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
      *(_DWORD *)(*a8 + 168LL) = v8;
      return v12;
    }
  }
  return result;
}
