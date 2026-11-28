/*
 * XREFs of Ipv6pCreatePublicAddress @ 0x1C00C8AA0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00C8BA4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall Ipv6pCreatePublicAddress(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        void *Src,
        PVOID **a8)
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
               (char *)&v13,
               1,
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
        (char *)*a8 + 180,
        Src,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
      *((_DWORD *)*a8 + 35) = v8;
      return v12;
    }
  }
  return result;
}
