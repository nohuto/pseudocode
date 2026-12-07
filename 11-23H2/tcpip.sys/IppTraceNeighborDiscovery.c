/*
 * XREFs of IppTraceNeighborDiscovery
 * Callers:
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppSendDadSolicitation
 *     IppSendNeighborSolicitation
 *     IppSendUnsolicitedNeighborAdvertisement
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pSendRouterSolicitationOnSubInterface
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1br1qq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceNeighborDiscovery(__int64 a1, const void *a2, const void *a3, char a4)
{
  ADDRESS_FAMILY v6; // bp
  UCHAR v9; // al
  _DWORD *v10; // rdx
  sockaddr v11[8]; // [rsp+50h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
  {
    v6 = 23;
  }
  memset(a, 0, sizeof(a));
  memset(v11, 0, sizeof(v11));
  INETADDR_SETSOCKADDR(v6, a, a2, scopeid_unspecified, 0);
  INETADDR_SETSOCKADDR(v6, v11, a3, scopeid_unspecified, 0);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0) && (unk_1C0222705 & 0x20) != 0 )
  {
    v9 = SOCKADDR_SIZE(v6);
    McTemplateK0qqbr1br1qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v10,
      v9,
      *(_DWORD *)(a1 + 8),
      v9,
      (__int64)a,
      (__int64)v11,
      a4,
      *v10);
  }
}
