/*
 * XREFs of IppLogRouteLookupEvent @ 0x1C01848FC
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C00760C4 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x1C0183358 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C018E078 (IppFindNextHopInFwdCacheOrRouteTable.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppAddressFromNextHop @ 0x1C00DF092 (IppAddressFromNextHop.c)
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x1C0187014 (McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int16 v14; // r12
  int v15; // r14d
  __int128 *v16; // r8
  __int128 *Hop; // rax
  __int64 result; // rax
  UCHAR v19; // al
  int v20; // edx
  int v21; // ecx
  char v22; // r9
  _QWORD v23[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v24[128]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v25[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v26[128]; // [rsp+188h] [rbp+80h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  memset(v24, 0, sizeof(v24));
  v14 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v14 = 23;
  LOBYTE(v15) = 0;
  *(_OWORD *)&v23[1] = 0LL;
  INETADDR_SETSOCKADDR(v14, (__int64)v26, a3, scopeid_unspecified.Value, 0);
  v16 = (__int128 *)&v23[1];
  if ( a4 )
    v16 = a4;
  INETADDR_SETSOCKADDR(v14, (__int64)v25, v16, scopeid_unspecified.Value, 0);
  if ( a7 )
    Hop = (__int128 *)IppAddressFromNextHop(a7);
  else
    Hop = (__int128 *)&v23[1];
  result = INETADDR_SETSOCKADDR(v14, (__int64)v24, Hop, scopeid_unspecified.Value, 0);
  if ( (byte_1C0221745 & 0x20) != 0 )
  {
    if ( a5 )
      v15 = *(_DWORD *)(a5 + 8);
    v19 = SOCKADDR_SIZE(v14);
    return McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
             v21,
             v20,
             v19,
             a2,
             v19,
             (__int64)v26,
             (__int64)v25,
             v15,
             a6,
             v20,
             a9,
             v22,
             (__int64)v24,
             a10);
  }
  return result;
}
