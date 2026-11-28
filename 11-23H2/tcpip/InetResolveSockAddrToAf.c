/*
 * XREFs of InetResolveSockAddrToAf @ 0x1C004C320
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00ACFE0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0141908 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0018420 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086954 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 */

__int64 __fastcall InetResolveSockAddrToAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        bool *a6,
        _BYTE *a7,
        _WORD *a8,
        __int64 *a9)
{
  __int16 v10; // dx
  ADDRESS_FAMILY sin6_family; // ax
  char v13; // r8
  __int64 v14; // rcx
  _WORD *v15; // rdi
  __int64 result; // rax
  __int64 v17; // r8
  bool v18; // zf
  __int64 v19; // rax

  v10 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v10 != a->sin6_family && (sin6_family || a4) )
  {
    result = 3221225991LL;
    goto LABEL_27;
  }
  if ( v10 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v13 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v13 = a->sin6_flowinfo == 0;
    v14 = a2;
    v15 = a8;
    *a6 = v13;
  }
  else
  {
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v15 = a8;
      *a7 = 1;
      *a8 = 2;
      *a9 = InetFindAndReferenceAf(v17);
      v19 = 20LL;
      if ( a->sin6_family != 23 )
        v19 = 16LL;
      *a6 = *(_DWORD *)((char *)&a->sin6_family + v19) == 0;
      v14 = *a9;
      goto LABEL_8;
    }
    v15 = a8;
    v18 = IN6ADDR_ISUNSPECIFIED(a) == 0;
    v14 = a2;
    if ( !v18 )
    {
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_7;
    }
    *a6 = 0;
  }
  *a7 = 0;
  *v15 = *(_WORD *)(a2 + 24);
LABEL_7:
  *a9 = a2;
LABEL_8:
  if ( v14 )
  {
    if ( a3 || !*v15 )
      return 0LL;
    if ( v14 != a2 )
      InetDereferenceAf();
  }
  result = 3221225488LL;
LABEL_27:
  *a9 = 0LL;
  return result;
}
