/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x1C01489B0
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C006E908 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0148510 (TcpDeferredPortSelectionInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014A35C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C0058C50 (TcpDereferenceEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0146C5C (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  int v3; // edx
  KIRQL v4; // si
  int v5; // ecx
  ADDRESS_FAMILY v6; // di
  __int16 v7; // r9
  bool v8; // zf
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-48h]
  GUID v14; // [rsp+40h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v5 = *(_DWORD *)(a2 + 12) & 8;
      if ( v5 )
        v6 = 23;
      else
        v6 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
      *(_QWORD *)v14.Data4 = 0LL;
      v7 = *(_WORD *)(a2 + 106);
      v8 = v5 == 0;
      v9 = *(_QWORD *)(a2 + 88);
      v10 = *(_QWORD *)(a2 + 24);
      LOBYTE(v3) = !v8;
      *(_QWORD *)&v14.Data1 = a2;
      InetFormatLocalSockAddrAtDispatchLevel(v10, v3, v9, v7);
      v13 = SOCKADDR_SIZE(v6);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE_V1,
        &v14,
        a2,
        v13,
        v11,
        0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v4);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 248), 0, 1, 0);
  return TcpDereferenceEndpoint(a2);
}
