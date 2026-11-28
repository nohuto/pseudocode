/*
 * XREFs of TcpEndTcbRcvBufTuning @ 0x1C0154064
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0153DEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

char __fastcall TcpEndTcbRcvBufTuning(__int64 a1)
{
  int v1; // r8d
  int v3; // eax
  __int64 *v4; // r14
  int v5; // r8d
  ADDRESS_FAMILY v6; // r15
  ADDRESS_FAMILY v7; // bx
  bool v8; // di
  char *v9; // rax
  __int64 v10; // rsi
  UCHAR v11; // al
  int v12; // edx
  int v13; // ebx
  UCHAR v14; // al
  __int64 v15; // rdx
  GUID v17; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_DWORD *)(a1 + 116);
  *(_WORD *)(a1 + 124) &= ~0x100u;
  v3 = *(_DWORD *)(a1 + 808);
  *(_DWORD *)(a1 + 768) = v3;
  if ( (v1 & 4) != 0 )
  {
    if ( dword_1C021B774 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v3) = *(_BYTE *)(a1 + 814), (v3 & 0x80u) != 0) )
      {
        if ( (byte_1C0222703 & 8) != 0 )
        {
          v4 = (__int64 *)(a1 + 16);
          v5 = v1 & 0x10;
          if ( v5 )
          {
            v6 = 23;
            v7 = 23;
          }
          else
          {
            v7 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v6 = v7;
          }
          v8 = v5 != 0;
          v9 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(*v4 + 24),
                 v5 != 0,
                 1,
                 *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
          *(_QWORD *)v17.Data4 = 0LL;
          v10 = (__int64)v9;
          *(_QWORD *)&v17.Data1 = a1;
          v11 = SOCKADDR_SIZE(v7);
          LOBYTE(v12) = v8;
          v13 = v11;
          InetFormatLocalSockAddrAtDispatchLevel(*v4, v12, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
          v14 = SOCKADDR_SIZE(v6);
          LOBYTE(v3) = McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                         MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCP_AUTOTUNING_END,
                         &v17,
                         v14,
                         v15,
                         v13,
                         v10,
                         0);
        }
      }
    }
  }
  return v3;
}
