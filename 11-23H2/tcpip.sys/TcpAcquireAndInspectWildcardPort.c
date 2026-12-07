/*
 * XREFs of TcpAcquireAndInspectWildcardPort
 * Callers:
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPorts
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     InetTraceFailDataCore
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpInspectBindEndpoint
 *     TcpSelectWildcardPort
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v3; // rbx
  SOCKADDR *v4; // rcx
  __int64 v5; // r9
  ADDRESS_FAMILY v6; // r15
  __int64 v7; // rax
  __int16 v8; // di
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  KIRQL v13; // si
  USHORT v14; // r9
  bool v15; // zf
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int16 v19; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h]
  __int16 v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  GUID v26; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 688);
  v25 = 0LL;
  v24 = 0;
  v3 = *(_QWORD *)(v1 + 64);
  v4 = (SOCKADDR *)(v1 + 184);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 23;
  v7 = 8LL;
  if ( *(_WORD *)(v1 + 184) != 23 )
  {
    v7 = 4LL;
  }
  *(_QWORD *)&v26.Data1 = (char *)v4 + v7;
  v8 = *(_WORD *)(v1 + 186);
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              *(_QWORD *)(v1 + 256),
              *(_WORD *)(a1 + 822),
              v5,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v4,
              &v25,
              &v26) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v3 + 248), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    v10 = v25;
    v9 = TcpSelectWildcardPort(
           **(_QWORD **)(a1 + 24),
           *(const void **)&v26.Data1,
           v8,
           v25,
           *(_QWORD *)(v3 + 72),
           &v24,
           a1);
    if ( v10 != *(_QWORD *)(a1 + 16) )
    {
      InetDereferenceAf(v10, v11, v12);
    }
    if ( v9 >= 0 )
    {
      v19 = v24;
      *(_WORD *)(v3 + 106) = v24;
      if ( dword_1C021B774 && (unk_1C0222706 & 8) != 0 )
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
      return (unsigned int)TcpInspectBindEndpoint((__int64)TcpDeferredPortSelectionInspectComplete, v3, a1);
    }
    else
    {
      if ( qword_1C0222400 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v9);
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v13 = KfRaiseIrql(2u);
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v3 + 12) & 8) == 0 )
          {
            v6 = *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL);
          }
          v14 = *(_WORD *)(v3 + 106);
          v15 = (*(_DWORD *)(v3 + 12) & 8) == 0;
          v16 = *(_QWORD *)(v3 + 88);
          v17 = *(_QWORD *)(v3 + 24);
          *(_QWORD *)v26.Data4 = 0LL;
          *(_QWORD *)&v26.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v17, !v15, v16, v14);
          LODWORD(v23) = v9;
          LODWORD(Timeout) = SOCKADDR_SIZE(v6);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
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
  return (unsigned int)v9;
}
