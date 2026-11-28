/*
 * XREFs of IppLogRouteLookupEvent @ 0x1C0176E44
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0036EA4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 * Callees:
 *     IppAddressFromNextHop @ 0x1C00421BC (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer @ 0x1C01795DC (McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        int a2,
        IN6_ADDR *a3,
        IN6_ADDR *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  __int16 v13; // r12
  int v14; // r14d
  IN6_ADDR *v15; // r8
  IN6_ADDR *Hop; // rax
  __int64 result; // rax
  UCHAR v18; // al
  int v19; // edx
  int v20; // ecx
  char v21; // r9
  _QWORD v22[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v23[128]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v24[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v25[128]; // [rsp+188h] [rbp+80h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  memset(v23, 0, sizeof(v23));
  v13 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v13 = 23;
  LOBYTE(v14) = 0;
  *(_OWORD *)&v22[1] = 0LL;
  INETADDR_SETSOCKADDR(v13, (__int64)v25, a3, scopeid_unspecified.Value, 0);
  v15 = (IN6_ADDR *)&v22[1];
  if ( a4 )
    v15 = a4;
  INETADDR_SETSOCKADDR(v13, (__int64)v24, v15, scopeid_unspecified.Value, 0);
  if ( a6 )
    Hop = (IN6_ADDR *)IppAddressFromNextHop(a6);
  else
    Hop = (IN6_ADDR *)&v22[1];
  result = INETADDR_SETSOCKADDR(v13, (__int64)v23, Hop, scopeid_unspecified.Value, 0);
  if ( (byte_1C0219085 & 0x20) != 0 )
  {
    if ( a5 )
      v14 = *(_DWORD *)(a5 + 8);
    v18 = SOCKADDR_SIZE(v13);
    return McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer(
             v20,
             v19,
             v18,
             a2,
             v18,
             (__int64)v25,
             (__int64)v24,
             v14,
             v19,
             a8,
             v21,
             (__int64)v23,
             a9);
  }
  return result;
}
