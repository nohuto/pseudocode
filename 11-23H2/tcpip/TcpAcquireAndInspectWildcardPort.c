/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C01484DC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C006F168 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014AE7C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005C47C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C0140090 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C014777C (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     TcpSelectWildcardPort @ 0x1C014B370 (TcpSelectWildcardPort.c)
 *     TcpInspectBindEndpoint @ 0x1C014FF20 (TcpInspectBindEndpoint.c)
 *     InetTraceFailDataCore @ 0x1C01D4990 (InetTraceFailDataCore.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  __int16 *v4; // rcx
  __int64 v5; // r9
  ADDRESS_FAMILY v6; // r15
  __int64 v7; // rax
  unsigned __int16 v8; // di
  int v9; // edi
  __int64 v10; // r14
  int v11; // edx
  KIRQL v12; // si
  __int16 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int16 v17; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v20; // [rsp+28h] [rbp-48h]
  __int64 v21; // [rsp+30h] [rbp-40h]
  __int16 v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  GUID v24; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 688);
  v23 = 0LL;
  v22 = 0;
  v3 = *(_QWORD *)(v1 + 64);
  v4 = (__int16 *)(v1 + 184);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 23;
  v7 = 4LL;
  if ( *(_WORD *)(v1 + 184) != 23 )
    v7 = 2LL;
  *(_QWORD *)&v24.Data1 = &v4[v7];
  v8 = *(_WORD *)(v1 + 186);
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              *(_QWORD *)(v1 + 256),
              *(_WORD *)(a1 + 822),
              v5,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v4,
              &v23,
              &v24) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v3 + 248), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    v10 = v23;
    v9 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), v24.Data1, v8, v23, *(_QWORD *)(v3 + 72), (__int64)&v22, a1);
    if ( v10 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v10);
    if ( v9 >= 0 )
    {
      v17 = v22;
      *(_WORD *)(v3 + 106) = v22;
      if ( dword_1C021B774 && (byte_1C0222706 & 8) != 0 )
      {
        LODWORD(v20) = 0;
        LOWORD(Timeout) = __ROR2__(v17, 8);
        *(_QWORD *)v24.Data4 = 0LL;
        *(_QWORD *)&v24.Data1 = v3;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          &v24,
          v3,
          Timeout,
          v20,
          0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v3, a1);
    }
    else
    {
      if ( qword_1C0222400 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v9);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v12 = KfRaiseIrql(2u);
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v3 + 12) & 8) == 0 )
            v6 = *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL);
          v13 = *(_WORD *)(v3 + 106);
          v14 = *(_QWORD *)(v3 + 88);
          v15 = *(_QWORD *)(v3 + 24);
          LOBYTE(v11) = (*(_DWORD *)(v3 + 12) & 8) != 0;
          *(_QWORD *)v24.Data4 = 0LL;
          *(_QWORD *)&v24.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v15, v11, v14, v13);
          LODWORD(v21) = v9;
          LODWORD(Timeout) = SOCKADDR_SIZE(v6);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
            &v24,
            v3,
            Timeout,
            v16,
            v21);
        }
        KeLowerIrql(v12);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v9;
}
