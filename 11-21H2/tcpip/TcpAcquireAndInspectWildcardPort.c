/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C0135808
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0134B14 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     TcpSelectWildcardPort @ 0x1C01387FC (TcpSelectWildcardPort.c)
 *     TcpInspectBindEndpoint @ 0x1C0142740 (TcpInspectBindEndpoint.c)
 *     InetTraceFailDataCore @ 0x1C01CB1C4 (InetTraceFailDataCore.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  __int16 *v4; // rcx
  unsigned __int16 v5; // di
  __int64 v6; // r9
  ADDRESS_FAMILY v7; // r15
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // r14
  KIRQL v13; // si
  __int64 v14; // rcx
  int v15; // edx
  __int16 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r8
  __int16 v19; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h]
  __int16 v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  GUID v26; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 584);
  v24 = 0;
  v25 = 0LL;
  v3 = *(_QWORD *)(v1 + 64);
  v4 = (__int16 *)(v1 + 184);
  v5 = *(_WORD *)(v1 + 186);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = 23;
  v8 = *(_WORD *)(v1 + 184) == 23;
  v9 = 4LL;
  v10 = *(_QWORD *)(v1 + 256);
  if ( !v8 )
    v9 = 2LL;
  *(_QWORD *)&v26.Data1 = &v4[v9];
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v10,
              *(_WORD *)(a1 + 718),
              v6,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v4,
              &v25,
              &v26) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v3 + 248), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    v12 = v25;
    v11 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), v26.Data1, v5, v25, *(_QWORD *)(v3 + 72), (__int64)&v24, a1);
    if ( v12 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v12);
    if ( v11 >= 0 )
    {
      v19 = v24;
      *(_WORD *)(v3 + 106) = v24;
      if ( dword_1C02117B4 && (byte_1C0219086 & 8) != 0 )
      {
        LODWORD(v22) = 0;
        LOWORD(Timeout) = __ROR2__(v19, 8);
        *(_QWORD *)v26.Data4 = 0LL;
        *(_QWORD *)&v26.Data1 = v3;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          &v26,
          v3,
          Timeout,
          v22,
          0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v3, a1);
    }
    else
    {
      if ( qword_1C0218D40 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v11);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v13 = KfRaiseIrql(2u);
        if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          v14 = *(_QWORD *)(v3 + 24);
          v15 = *(_DWORD *)(v3 + 12) & 8;
          if ( !v15 )
            v7 = *(_WORD *)(v14 + 24);
          v16 = *(_WORD *)(v3 + 106);
          v17 = *(_QWORD *)(v3 + 88);
          LOBYTE(v15) = v15 != 0;
          *(_QWORD *)v26.Data4 = 0LL;
          *(_QWORD *)&v26.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v14, v15, v17, v16);
          LODWORD(v23) = v11;
          LODWORD(Timeout) = SOCKADDR_SIZE(v7);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_PORT_FAILURE,
            &v26,
            v3,
            Timeout,
            v18,
            v23);
        }
        KeLowerIrql(v13);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v11;
}
