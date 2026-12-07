/*
 * XREFs of TcpFinishDeferredPortSelection
 * Callers:
 *     TcpDeferredPortSelectionInspectComplete
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPorts
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpDereferenceEndpoint
 */

__int64 __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  KIRQL v3; // si
  int v4; // ecx
  ADDRESS_FAMILY v5; // di
  USHORT v6; // r9
  bool v7; // zf
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // [rsp+20h] [rbp-48h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v4 = *(_DWORD *)(a2 + 12) & 8;
      if ( v4 )
      {
        v5 = 23;
      }
      else
      {
        v5 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
      }
      *(_QWORD *)v13.Data4 = 0LL;
      v6 = *(_WORD *)(a2 + 106);
      v7 = v4 == 0;
      v8 = *(_QWORD *)(a2 + 88);
      v9 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)&v13.Data1 = a2;
      InetFormatLocalSockAddrAtDispatchLevel(v9, !v7, v8, v6);
      v12 = SOCKADDR_SIZE(v5);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE_V1,
        &v13,
        a2,
        v12,
        v10,
        0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v3);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 248), 0, 1, 0);
  return TcpDereferenceEndpoint(a2);
}
