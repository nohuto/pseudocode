/*
 * XREFs of TcpEndTcbRcvBufTuning
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

char __fastcall TcpEndTcbRcvBufTuning(__int64 a1)
{
  int v1; // r8d
  int v3; // eax
  __int64 *v4; // r14
  int v5; // r8d
  ADDRESS_FAMILY v6; // r15
  ADDRESS_FAMILY v7; // bx
  char v8; // di
  char *v9; // rax
  __int64 v10; // rsi
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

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
        if ( (unk_1C0222703 & 8) != 0 )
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
                 *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
          *(_QWORD *)v15.Data4 = 0LL;
          v10 = (__int64)v9;
          *(_QWORD *)&v15.Data1 = a1;
          v11 = SOCKADDR_SIZE(v7);
          InetFormatLocalSockAddrAtDispatchLevel(*v4, v8, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
          v12 = SOCKADDR_SIZE(v6);
          LOBYTE(v3) = McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                         MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCP_AUTOTUNING_END,
                         &v15,
                         v12,
                         v13,
                         v11,
                         v10,
                         0);
        }
      }
    }
  }
  return v3;
}
