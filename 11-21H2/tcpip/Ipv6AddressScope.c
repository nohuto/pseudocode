/*
 * XREFs of Ipv6AddressScope @ 0x1C007F840
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C00A6340 (IpNlpFilterDatagramBySessionInformation.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01A6F0C (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleMldQuery @ 0x1C01ADA18 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6AddressScope(__m128i *a1)
{
  __int8 v1; // dl
  __int64 v3; // r8
  __m128i *v4; // rcx
  __int64 result; // rax
  __m128i v6; // [rsp+0h] [rbp-28h] BYREF

  v1 = a1->m128i_i8[0];
  if ( a1->m128i_i8[0] == -1 )
    return a1->m128i_i8[1] & 0xF;
  v6 = 0LL;
  v3 = (unsigned __int8)a1 & 1;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v6 = *a1;
    v1 = _mm_cvtsi128_si32(v6);
  }
  v4 = &v6;
  if ( !v3 )
    v4 = a1;
  if ( v1 == -2 && (v4->m128i_i8[1] & 0xC0) == 0x80
    || !v4->m128i_i16[0]
    && !v4->m128i_i16[1]
    && !v4->m128i_i16[2]
    && !v4->m128i_i16[3]
    && !v4->m128i_i16[4]
    && !v4->m128i_i16[5]
    && !v4->m128i_i16[6]
    && v4->m128i_i16[7] == 256 )
  {
    return 2LL;
  }
  if ( v4->m128i_i8[0] != -2 )
    return 14LL;
  result = 5LL;
  if ( (v4->m128i_i8[1] & 0xC0) != 0xC0 )
    return 14LL;
  return result;
}
