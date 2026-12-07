/*
 * XREFs of UdpConnectRedirectCallbackContinue
 * Callers:
 *     UdpConnectRedirectCallback
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpSetDestinationEndpoint
 */

void __fastcall UdpConnectRedirectCallbackContinue(PVOID P, int a2)
{
  unsigned int v2; // eax
  __int64 v4; // rdi
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  v2 = a2;
  if ( a2 >= 0 )
  {
    v2 = UdpSetDestinationEndpoint(*((unsigned __int16 **)P + 3), *((_QWORD *)P + 2), 1);
  }
  if ( *(_QWORD *)P )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))P)(*((_QWORD *)P + 1), v2, 0LL);
  }
  v4 = *((_QWORD *)P + 3);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v4 + 200);
    }
    else
    {
      *(_QWORD *)(v4 + 200) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v4 + 200), v6, v7);
    }
  }
  v5 = (void *)*((_QWORD *)P + 2);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'truC');
  }
  ExFreePoolWithTag(P, 'truC');
}
