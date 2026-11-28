/*
 * XREFs of UQoSpCopyIPv6AddressAndPrefix @ 0x1C0178768
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C01787F8 (UQoSpParseDescriptor.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     EQoSV6DoMask @ 0x1C01776F4 (EQoSV6DoMask.c)
 */

BOOLEAN __fastcall UQoSpCopyIPv6AddressAndPrefix(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  IN6_ADDR *v4; // r8
  BOOLEAN result; // al
  _OWORD *v6; // r8

  *(_DWORD *)(a2 + 4) &= ~1u;
  v3 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 24) = v3;
  if ( v3 == -1 )
  {
    v3 = 128;
    *(_DWORD *)(a2 + 24) = 128;
  }
  v4 = (IN6_ADDR *)(a2 + 8);
  if ( v3 )
    EQoSV6DoMask(a1, v3, v4);
  result = IN6_IS_ADDR_UNSPECIFIED(v4);
  if ( result || !*(_DWORD *)(a2 + 24) )
  {
    *(_DWORD *)(a2 + 4) |= 1u;
    *v6 = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
  }
  return result;
}
