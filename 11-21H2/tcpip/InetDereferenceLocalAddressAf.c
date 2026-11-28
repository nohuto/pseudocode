/*
 * XREFs of InetDereferenceLocalAddressAf @ 0x1C00714C8
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     UdpBindEndpointInspectComplete @ 0x1C00573C0 (UdpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0059F20 (TcpBindEndpointInspectComplete.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C00970CC (TcpCleanupSynTcb.c)
 *     RawBindEndpointInspectComplete @ 0x1C00A2DD0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0146E00 (RawContinueSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C014732C (RawSetDestinationEndpoint.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C006F7A0 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetDereferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdx
  __int64 (__fastcall *v4)(); // rax
  __int64 v5; // r8
  _QWORD *v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD **)(a1 + 40);
  v6 = v3;
  v7 = 0LL;
  v8 = a2;
  v9 = 0LL;
  v4 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 152LL);
  if ( v4 == IpNlpDereferenceLocalAddress )
  {
    IppDereferenceNlClient(v3);
    if ( *(_DWORD *)(a2 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress((_QWORD *)a2);
    }
    else
    {
      v5 = *(_QWORD *)(a2 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v5
                                        + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress((PVOID)a2);
      }
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD **))v4)(&v6);
  }
}
