/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A850
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004B214 (TcpCreateTimeWaitTcb.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C005A770 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpIoControlEndpoint @ 0x1C006727C (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C006FB5C (UdpIoControlEndpoint.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B3ED4 (IppCreateSortedAddressPairsEx.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0065B48 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(__m128i *a, _DWORD *a2)
{
  UCHAR v2; // r11
  _DWORD *v3; // r10
  IN6_ADDR *v4; // r8
  __int64 v5; // rax
  const IN6_ADDR *v6; // rcx
  __int64 v7; // rcx
  char v8; // r11
  int v9; // ecx
  __int64 result; // rax
  __m128i v11; // [rsp+20h] [rbp-28h] BYREF

  v2 = a->m128i_i8[0];
  v3 = a2;
  v4 = (IN6_ADDR *)a;
  if ( a->m128i_i8[0] == -1 )
  {
    v9 = a->m128i_i8[1] & 0xF;
  }
  else
  {
    v11 = 0LL;
    v5 = (unsigned __int8)a & 1;
    if ( ((unsigned __int8)a & 1) != 0 )
    {
      v11 = *a;
      v2 = _mm_cvtsi128_si32(v11);
    }
    v6 = (const IN6_ADDR *)&v11;
    if ( !v5 )
      v6 = v4;
    if ( v2 == 0xFE && (v6->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v6) )
    {
      v9 = 2;
    }
    else if ( v8 == -2 && (*(_BYTE *)(v7 + 1) & 0xC0) == 0xC0 )
    {
      v9 = 5;
    }
    else
    {
      v9 = 14;
    }
  }
  if ( !v4->u.Word[0]
    && !v4->u.Word[1]
    && !v4->u.Word[2]
    && !v4->u.Word[3]
    && !v4->u.Word[4]
    && !v4->u.Word[5]
    && !v4->u.Word[6]
    && v4->u.Word[7] == 256
    || v9 == 14 )
  {
    *v3 = 0;
  }
  result = *v3 >> 28;
  if ( (_DWORD)result == v9 )
    *v3 &= 0xFFFFFFFu;
  return result;
}
