/*
 * XREFs of TcpInspectBindEndpoint
 * Callers:
 *     TcpAcquireAndInspectWildcardPort
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectBindEndpoint
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpRecentFailureTrace
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // edi
  KIRQL v6; // r14
  char *v7; // rbp
  ADDRESS_FAMILY v8; // cx
  UCHAR v9; // al
  int v10; // esi
  __int64 v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  GUID v14; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a2 + 72);
  v4 = 0;
  if ( v3 )
  {
    v4 = InetInspectBindEndpoint(a2, a1, a3, v3, *(_WORD *)(a2 + 104), *(_QWORD *)(a2 + 88), *(_WORD *)(a2 + 106), a2);
    if ( v4 < 0 )
    {
      v6 = KfRaiseIrql(2u);
      v7 = InetFormatLocalSockAddrAtDispatchLevel(
             *(_QWORD *)(a2 + 24),
             (*(_DWORD *)(a2 + 12) & 8) != 0,
             *(_QWORD *)(a2 + 88),
             *(_WORD *)(a2 + 106));
      if ( (*(_DWORD *)(a2 + 12) & 8) != 0 )
      {
        v8 = 23;
      }
      else
      {
        v8 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
      }
      v9 = SOCKADDR_SIZE(v8);
      v10 = v9;
      TcpRecentFailureTrace(v9, v7, 0, 0LL, *(_KPROCESS **)(a2 + 32), v4, 0, 1u);
      if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        *(_QWORD *)v14.Data4 = 0LL;
        LODWORD(v13) = v4;
        LODWORD(v12) = v10;
        *(_QWORD *)&v14.Data1 = a2;
        McTemplateK0pqbr1q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_INSPECTION_FAILURE_V1,
          &v14,
          a2,
          v12,
          v7,
          v13);
      }
      KeLowerIrql(v6);
    }
  }
  return (unsigned int)v4;
}
