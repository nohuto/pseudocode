/*
 * XREFs of InetInspectSocketOption @ 0x1C00BAE44
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006FF6C (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C009A634 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009AA50 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C00BAED4 (WfpAleProcessSocketOption.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectSocketOption(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v9; // si
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF

  v9 = (char)a2;
  v10 = WfpAleProcessSocketOption(a2, a6, a7, a8);
  v11 = v10;
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v13 = v10;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v14,
      a1,
      v9,
      19,
      v10 >= 0,
      v13,
      a1,
      0LL);
  }
  return v11;
}
