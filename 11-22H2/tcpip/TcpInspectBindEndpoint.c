/*
 * XREFs of TcpInspectBindEndpoint @ 0x1C014F840
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01479BC (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     InetInspectBindEndpoint @ 0x1C013D0BC (InetInspectBindEndpoint.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0146C5C (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // edi
  KIRQL v6; // r14
  int v7; // edx
  const void *v8; // rbp
  ADDRESS_FAMILY v9; // cx
  UCHAR v10; // al
  int v11; // esi
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a2 + 72);
  v4 = 0;
  if ( v3 )
  {
    v4 = InetInspectBindEndpoint(a2, a1, a3, v3, *(_WORD *)(a2 + 104), *(_QWORD *)(a2 + 88), *(_WORD *)(a2 + 106), a2);
    if ( v4 < 0 )
    {
      v6 = KfRaiseIrql(2u);
      v7 = *(_DWORD *)(a2 + 12) >> 3;
      LOBYTE(v7) = (*(_DWORD *)(a2 + 12) & 8) != 0;
      v8 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(
                           *(_QWORD *)(a2 + 24),
                           v7,
                           *(_QWORD *)(a2 + 88),
                           *(_WORD *)(a2 + 106));
      if ( (*(_DWORD *)(a2 + 12) & 8) != 0 )
        v9 = 23;
      else
        v9 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
      v10 = SOCKADDR_SIZE(v9);
      v11 = v10;
      TcpRecentFailureTrace(v10, v8, 0, 0LL, *(struct _KPROCESS **)(a2 + 32), v4, 0, 1u);
      if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        *(_QWORD *)v15.Data4 = 0LL;
        LODWORD(v14) = v4;
        LODWORD(v13) = v11;
        *(_QWORD *)&v15.Data1 = a2;
        McTemplateK0pqbr1q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_INSPECTION_FAILURE_V1,
          &v15,
          a2,
          v13,
          v8,
          v14);
      }
      KeLowerIrql(v6);
    }
  }
  return (unsigned int)v4;
}
