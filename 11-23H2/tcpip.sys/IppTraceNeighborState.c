/*
 * XREFs of IppTraceNeighborState
 * Callers:
 *     IppConfirmNeighborReachability
 *     IppFindNextHopAtDpc
 *     IppMapNeighbor
 *     IppNeighborSetTimeout
 *     IppProbeNeighborReachability
 *     IppResolveNeighbor
 *     IppSetAllNeighborParametersHelper
 *     IppSuspectNeighborReachability
 *     IppUpdateNeighbor
 *     TcpNotifyTcbDelay
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  ADDRESS_FAMILY v5; // bp
  UCHAR v8; // al
  _DWORD *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r11
  sockaddr a[8]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = 2;
  if ( *(int **)(*(_QWORD *)v3 + 40LL) != &Ipv4Global )
  {
    v5 = 23;
  }
  memset(a, 0, sizeof(a));
  INETADDR_SETSOCKADDR(v5, a, (const void *)(a1 + 136), scopeid_unspecified, 0);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0) && (unk_1C0222708 & 8) != 0 )
  {
    v8 = SOCKADDR_SIZE(v5);
    McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v9,
      v10,
      *(_DWORD *)(v3 + 8),
      v8,
      (__int64)a,
      v10,
      v11,
      *(_DWORD *)(a1 + 64),
      a2,
      a3,
      *v9);
  }
}
