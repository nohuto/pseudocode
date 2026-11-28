/*
 * XREFs of IN6_IS_ADDR_ANYCAST @ 0x1C009D664
 * Callers:
 *     IppCreateLocalTemporaryAddress @ 0x1C009D46C (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C009D6A0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_ANYCAST(const IN6_ADDR *a)
{
  BOOLEAN v1; // dl
  bool v3; // zf

  v1 = 0;
  if ( (a->u.Byte[0] & 0xE0) != 0 && a->u.Byte[0] != 0xFF )
  {
    if ( a->u.Word[4] == 0xFFFD )
    {
      if ( a->u.Word[5] != 0xFFFF || a->u.Word[6] != 0xFFFF )
        return v1;
      v3 = (a->u.Word[7] & 0x80FF) == 0x80FF;
    }
    else
    {
      if ( a->u.Word[4] || a->u.Word[5] || a->u.Word[6] )
        return v1;
      v3 = a->u.Word[7] == 0;
    }
    if ( v3 )
      return 1;
  }
  return v1;
}
