/*
 * XREFs of InetLeavePathAf
 * Callers:
 *     RawCleanupEndpoint
 *     RawContinueSetDestinationEndpoint
 *     RawDeliverDatagrams
 *     RawSendMessagesOnPathCreation
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpDeliverDatagrams
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCleanupPathPrimitive
 */

void __fastcall InetLeavePathAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(); // rax
  bool v4; // zf
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v5[1] = 0LL;
  v5[0] = a2;
  v3 = *(__int64 (__fastcall **)())(v2 + 72);
  if ( v3 == IpNlpLeavePath )
  {
    v4 = *(_DWORD *)(a2 + 80) == 0;
    *(_DWORD *)(a2 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v4 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)a2);
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64))v3)(v5, a2, a2);
  }
}
