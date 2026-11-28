/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1C009DD00
 * Callers:
 *     InetFilterDatagramBySessionInformationAf @ 0x1C009DCC0 (InetFilterDatagramBySessionInformationAf.c)
 * Callees:
 *     Ipv6AddressScope @ 0x1C007E350 (Ipv6AddressScope.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C0199C8C (IppDoesSessionStateIncludeGroupAndSource.c)
 *     Ipv6SitePrefixMatch @ 0x1C019D84C (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rbp
  int v5; // eax
  __int64 v6; // rcx
  __m128i *v8; // rbx

  v1 = a1[1];
  v2 = 0;
  v3 = *a1;
  v4 = *(_QWORD *)(v1 + 32);
  v5 = *(_DWORD *)(v4 + 24);
  if ( *a1 )
  {
    v6 = *(_QWORD *)(v4 + 8);
    if ( *(_QWORD *)(v3 + 24) == v6 )
      return 2LL;
    if ( v5 == 3 )
    {
      if ( *(_QWORD *)(v3 + 32) == v6 )
        return 2LL;
      if ( ((*(_BYTE *)(v3 + 44) & 2) != 0 || (*(_BYTE *)(v1 + 16) & 1) == 0)
        && (unsigned __int8)IppDoesSessionStateIncludeGroupAndSource(v3, *(_QWORD *)(v1 + 32), *(_QWORD *)(v1 + 24)) )
      {
LABEL_11:
        if ( *(_BYTE *)(v3 + 48) == 30 )
        {
          v8 = *(__m128i **)(v1 + 24);
          if ( (int)Ipv6AddressScope(v8) > 5 )
          {
            LOBYTE(v2) = (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v4 + 8), v8) != 0;
            return v2;
          }
        }
        return 1LL;
      }
    }
    else if ( v5 != 4 || *(char *)(v3 + 44) < 0 )
    {
      goto LABEL_11;
    }
  }
  else if ( v5 != 3 )
  {
    return 1LL;
  }
  return 0LL;
}
