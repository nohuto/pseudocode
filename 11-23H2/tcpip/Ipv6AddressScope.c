/*
 * XREFs of Ipv6AddressScope @ 0x1C007E350
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C009DD00 (IpNlpFilterDatagramBySessionInformation.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01B443C (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x1C01B4BF8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleMldQuery @ 0x1C01B9938 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6AddressScope(__m128i *a1)
{
  __int8 v1; // dl
  __int16 v3; // r9
  char v4; // r8
  __m128i v5; // xmm0
  __m128i v6; // [rsp+0h] [rbp-28h] BYREF

  v1 = a1->m128i_i8[0];
  if ( a1->m128i_i8[0] == -1 )
    return a1->m128i_i8[1] & 0xF;
  v6 = 0LL;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v5 = *a1;
    a1 = &v6;
    v6 = v5;
    v1 = _mm_cvtsi128_si32(v5);
  }
  if ( v1 == -2 && (a1->m128i_i8[1] & 0xC0) == 0x80 )
    return 2LL;
  v3 = HIBYTE(a1->m128i_i16[0]);
  v4 = v3;
  if ( !a1->m128i_i16[0] )
  {
    v4 = v3;
    if ( !a1->m128i_i16[1]
      && !a1->m128i_i16[2]
      && !a1->m128i_i16[3]
      && !a1->m128i_i16[4]
      && !a1->m128i_i16[5]
      && !a1->m128i_i16[6]
      && a1->m128i_i16[7] == 256 )
    {
      return 2LL;
    }
  }
  if ( v1 == -2 && (v4 & 0xC0) == 0xC0 )
    return 5LL;
  return 14LL;
}
