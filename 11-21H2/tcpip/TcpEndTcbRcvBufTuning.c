/*
 * XREFs of TcpEndTcbRcvBufTuning @ 0x1C013EE5C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C013EBEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

char __fastcall TcpEndTcbRcvBufTuning(__int64 a1)
{
  int v1; // r8d
  int v3; // eax
  int v4; // r8d
  __int64 v5; // r10
  ADDRESS_FAMILY v6; // r14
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
  *(_WORD *)(a1 + 122) &= ~0x100u;
  v3 = *(_DWORD *)(a1 + 704);
  *(_DWORD *)(a1 + 664) = v3;
  if ( (v1 & 4) != 0 )
  {
    if ( dword_1C02117B4 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v3) = *(_BYTE *)(a1 + 710), (v3 & 0x80u) != 0) )
      {
        if ( (byte_1C0219083 & 8) != 0 )
        {
          v4 = v1 & 0x10;
          v5 = *(_QWORD *)(a1 + 16);
          if ( v4 )
          {
            v6 = 23;
            v7 = 23;
          }
          else
          {
            v7 = *(_WORD *)(v5 + 24);
            v6 = v7;
          }
          v8 = v4 != 0;
          v9 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(v5 + 24),
                 v4 != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
          *(_QWORD *)v17.Data4 = 0LL;
          v10 = (__int64)v9;
          *(_QWORD *)&v17.Data1 = a1;
          v11 = SOCKADDR_SIZE(v7);
          LOBYTE(v12) = v8;
          v13 = v11;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v12,
            **(_QWORD **)(a1 + 24),
            *(_WORD *)(a1 + 112));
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
