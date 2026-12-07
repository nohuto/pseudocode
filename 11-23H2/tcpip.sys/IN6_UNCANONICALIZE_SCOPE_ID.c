/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID
 * Callers:
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     IppCreateSortedAddressPairsEx
 *     Ipv6SetEchoRequestCreate
 *     TcpCreateTimeWaitTcb
 *     TcpIoControlEndpoint
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_LOOPBACK
 */

void IN6_UNCANONICALIZE_SCOPE_ID(const IN6_ADDR *Address, SCOPE_ID *ScopeId)
{
  UCHAR v2; // r11
  SCOPE_ID *v3; // r10
  const IN6_ADDR *v4; // r8
  __int64 v5; // rax
  const IN6_ADDR *v6; // rcx
  __int64 v7; // rcx
  char v8; // r11
  int v9; // ecx
  __m128i v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = Address->u.Byte[0];
  v3 = ScopeId;
  v4 = Address;
  if ( Address->u.Byte[0] == 0xFF )
  {
    v9 = Address->u.Byte[1] & 0xF;
  }
  else
  {
    v10 = 0LL;
    v5 = (unsigned __int8)Address & 1;
    if ( ((unsigned __int8)Address & 1) != 0 )
    {
      v10 = *(__m128i *)Address;
      v2 = _mm_cvtsi128_si32(v10);
    }
    v6 = (const IN6_ADDR *)&v10;
    if ( !v5 )
    {
      v6 = v4;
    }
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
    v3->Value = 0;
  }
  if ( v3->Value >> 28 == v9 )
  {
    v3->Value &= 0xFFFFFFFu;
  }
}
