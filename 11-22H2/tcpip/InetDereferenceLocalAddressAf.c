/*
 * XREFs of InetDereferenceLocalAddressAf @ 0x1C004B444
 * Callers:
 *     UdpBindEndpointInspectComplete @ 0x1C004BE00 (UdpBindEndpointInspectComplete.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpSetDestinationEndpoint @ 0x1C005B6B0 (UdpSetDestinationEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0069A70 (TcpBindEndpointInspectComplete.c)
 *     TcpCleanupSynTcb @ 0x1C008DB84 (TcpCleanupSynTcb.c)
 *     RawBindEndpointInspectComplete @ 0x1C009AF70 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009FF0C (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014EC70 (TcpCleanupTimeWaitTcb.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0159330 (RawContinueSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C015985C (RawSetDestinationEndpoint.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004CD94 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetDereferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(); // rax
  __int64 v5; // r8
  __int64 result; // rax
  signed __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int128 v11; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 40);
  v8 = v3;
  v9 = 0LL;
  v10 = a2;
  v11 = 0LL;
  v4 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 152LL);
  if ( v4 != IpNlpDereferenceLocalAddress )
    return ((__int64 (__fastcall *)(__int64 *))v4)(&v8);
  IppDereferenceNlClient(v3);
  if ( *(_DWORD *)(a2 + 24) == 3 )
    return IppDereferenceLocalMulticastAddress((PVOID)a2);
  v5 = *(_QWORD *)(a2 + 32);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v5
                                       + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v7 - 2;
    if ( v7 == 2 )
      return IppCleanupLocalAddress((PVOID)a2);
  }
  return result;
}
