/*
 * XREFs of IppFindEchoRequest @ 0x1C00B9750
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00B7E30 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B8A84 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00B9690 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv4GetAllEchoRequestParameters @ 0x1C01B05E0 (Ipv4GetAllEchoRequestParameters.c)
 *     Ipv6GetAllEchoRequestParameters @ 0x1C01B6A50 (Ipv6GetAllEchoRequestParameters.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

_QWORD *__fastcall IppFindEchoRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((*a3 ^ a3[2]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
      return 0LL;
    if ( !memcmp(a3, i + 9, 0x20uLL) )
      break;
  }
  return i - 2;
}
