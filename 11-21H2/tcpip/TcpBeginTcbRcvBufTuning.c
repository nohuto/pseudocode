/*
 * XREFs of TcpBeginTcbRcvBufTuning @ 0x1C013EC90
 * Callers:
 *     TcpProcessFastDatagramBatch @ 0x1C00C70D8 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C013EBEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

void __fastcall TcpBeginTcbRcvBufTuning(__int64 a1)
{
  __int16 v1; // dx
  int v3; // r8d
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
  GUID v16; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_WORD *)(a1 + 122);
  if ( (v1 & 0x100) == 0
    && TcpRcvBufTuningAllowed
    && (*(_BYTE *)(a1 + 703) & 1) == 0
    && (*(char *)(a1 + 696) >= 0 || (*(_BYTE *)(a1 + 700) & 0x10) != 0)
    && *(_DWORD *)(a1 + 624) >= 0x3E8u )
  {
    v3 = *(_DWORD *)(a1 + 664);
    if ( (0xFFFF << *(_BYTE *)(a1 + 709)) - v3 >= *(_DWORD *)(a1 + 164) )
    {
      *(_DWORD *)(a1 + 704) = v3;
      *(_WORD *)(a1 + 122) = v1 | 0x100;
      if ( dword_1C02117B4 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 8) != 0 )
        {
          v4 = *(_DWORD *)(a1 + 116) & 0x10;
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
          *(_QWORD *)v16.Data4 = 0LL;
          v10 = (__int64)v9;
          *(_QWORD *)&v16.Data1 = a1;
          v11 = SOCKADDR_SIZE(v7);
          LOBYTE(v12) = v8;
          v13 = v11;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v12,
            **(_QWORD **)(a1 + 24),
            *(_WORD *)(a1 + 112));
          v14 = SOCKADDR_SIZE(v6);
          McTemplateK0qbr0qbr2q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_AUTOTUNING_BEGIN,
            &v16,
            v14,
            v15,
            v13,
            v10,
            0);
        }
      }
    }
  }
}
