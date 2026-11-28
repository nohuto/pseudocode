/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1C00A6340
 * Callers:
 *     InetFilterDatagramBySessionInformationAf @ 0x1C00A62F8 (InetFilterDatagramBySessionInformationAf.c)
 * Callees:
 *     Ipv6AddressScope @ 0x1C007F840 (Ipv6AddressScope.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C018BBC4 (IppDoesSessionStateIncludeGroupAndSource.c)
 *     Ipv6SitePrefixMatch @ 0x1C018F794 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rsi
  int v4; // eax
  __int64 v5; // rcx
  bool v7; // zf
  __m128i *v8; // rbx

  v1 = a1[1];
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *(_DWORD *)(v3 + 24);
  if ( !*a1 )
  {
    v7 = v4 == 3;
    goto LABEL_16;
  }
  v5 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)(v2 + 24) == v5 )
    return 2LL;
  if ( v4 == 3 )
  {
    if ( *(_QWORD *)(v2 + 32) == v5 )
      return 2LL;
    if ( (*(_BYTE *)(v2 + 44) & 2) == 0 && (*(_BYTE *)(v1 + 16) & 1) != 0
      || !(unsigned __int8)IppDoesSessionStateIncludeGroupAndSource(v2, *(_QWORD *)(v1 + 32), *(_QWORD *)(v1 + 24)) )
    {
      return 0LL;
    }
  }
  else if ( v4 == 4 && *(char *)(v2 + 44) >= 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v2 + 48) == 30 )
  {
    v8 = *(__m128i **)(v1 + 24);
    if ( (int)Ipv6AddressScope(v8) > 5 )
    {
      v7 = (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v3 + 8), v8) == 0;
LABEL_16:
      if ( v7 )
        return 0LL;
    }
  }
  return 1LL;
}
