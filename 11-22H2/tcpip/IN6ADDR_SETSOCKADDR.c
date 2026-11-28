/*
 * XREFs of IN6ADDR_SETSOCKADDR @ 0x1C00AB86C
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C00AB8EC (Ipv6UnicastAddressScope.c)
 */

__int64 __fastcall IN6ADDR_SETSOCKADDR(__int64 a1, __int128 *a2, int a3, __int16 a4)
{
  const IN6_ADDR *v4; // rdi
  __int128 v5; // xmm0
  int v7; // r8d
  unsigned int v8; // r11d
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) = 0;
  v4 = (const IN6_ADDR *)(a1 + 8);
  *(_WORD *)(a1 + 2) = a4;
  *(_WORD *)a1 = 23;
  v5 = *a2;
  *(_DWORD *)(a1 + 24) = a3;
  *(_OWORD *)(a1 + 8) = v5;
  if ( *(_BYTE *)(a1 + 8) != 0xFF )
    Ipv6UnicastAddressScope((IN6_ADDR *)(a1 + 8));
  if ( IN6_IS_ADDR_LOOPBACK(v4) || v7 == 14 )
  {
    *(_DWORD *)(a1 + 24) = 0;
    v8 = 0;
  }
  result = v8 >> 28;
  if ( (_DWORD)result == v7 )
    *(_DWORD *)(a1 + 24) = v8 & 0xFFFFFFF;
  return result;
}
