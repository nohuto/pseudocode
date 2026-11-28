/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x1C013673C
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0136350 (TcpDeferredPortSelectionInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C00ACA30 (TcpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0134B14 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  KIRQL v3; // si
  __int64 v4; // rcx
  int v5; // edx
  ADDRESS_FAMILY v6; // di
  __int16 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-48h]
  GUID v12; // [rsp+40h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v4 = *(_QWORD *)(a2 + 24);
      v5 = *(_DWORD *)(a2 + 12) & 8;
      if ( v5 )
        v6 = 23;
      else
        v6 = *(_WORD *)(v4 + 24);
      *(_QWORD *)v12.Data4 = 0LL;
      v7 = *(_WORD *)(a2 + 106);
      v8 = *(_QWORD *)(a2 + 88);
      LOBYTE(v5) = v5 != 0;
      *(_QWORD *)&v12.Data1 = a2;
      InetFormatLocalSockAddrAtDispatchLevel(v4, v5, v8, v7);
      v11 = SOCKADDR_SIZE(v6);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE,
        &v12,
        a2,
        v11,
        v9,
        0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v3);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 248), 0, 1, 0);
  return TcpDereferenceEndpoint(a2);
}
