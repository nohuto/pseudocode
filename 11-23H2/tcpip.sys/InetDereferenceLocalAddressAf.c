/*
 * XREFs of InetDereferenceLocalAddressAf
 * Callers:
 *     RawBindEndpointInspectComplete
 *     RawCleanupEndpoint
 *     RawContinueSetDestinationEndpoint
 *     RawSendMessagesOnPathCreation
 *     RawSetDestinationEndpoint
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupSynTcb
 *     TcpCleanupTimeWaitTcb
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpInspectListenerRedirect
 *     TcpSetConnectionObject
 *     UdpBindEndpointInspectComplete
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCleanupLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceNlClient
 */

void __fastcall InetDereferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(); // rax
  __int64 v5; // r8
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 40);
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
      IppDereferenceLocalMulticastAddress((char *)a2);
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
    ((void (__fastcall *)(__int64 *))v4)(&v6);
  }
}
