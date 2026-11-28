/*
 * XREFs of Ipv4AddressScope @ 0x1C005A070
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004AA84 (TcpCreateTimeWaitTcb.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005A01C (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B35A4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4AddressScope(const UCHAR *Address)
{
  int v1; // eax
  SCOPE_LEVEL v2; // ecx

  v1 = *(_DWORD *)Address;
  if ( *(_DWORD *)Address == -1 )
    return 2;
  if ( (v1 & 0xF0) != 0xE0 )
  {
    if ( (_WORD)v1 != 0xFEA9 && (_BYTE)v1 != 127 )
      return 14;
    return 2;
  }
  if ( (v1 & 0xFFFFFF) == 0xE0 )
    return 2;
  if ( (_WORD)v1 != 0xFFEF )
  {
    v2 = ScopeLevelGlobal;
    if ( (_BYTE)v1 == 0xEF )
      return 5;
    return v2;
  }
  return 4;
}
