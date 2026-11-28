/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0181A78
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CC94 (IppHandleNeighborAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C009CF48 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C009D028 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009D1A4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A9180 (IppNeighborSolicitationWorker.c)
 *     IppSendNeighborSolicitation @ 0x1C01816B0 (IppSendNeighborSolicitation.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B40C4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0qqbr1br1qq_EtwWriteTransfer @ 0x1C0181ED8 (McTemplateK0qqbr1br1qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v10; // al
  _DWORD *v11; // rdx
  _BYTE v12[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v13[128]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    v6 = 23;
  memset(v13, 0, sizeof(v13));
  memset(v12, 0, sizeof(v12));
  INETADDR_SETSOCKADDR(v6, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0) && (byte_1C0221745 & 0x20) != 0 )
  {
    v10 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbr1br1qq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v11,
             v10,
             *(_DWORD *)(a1 + 8),
             v10,
             (__int64)v13,
             (__int64)v12,
             a4,
             *v11);
  }
  return result;
}
