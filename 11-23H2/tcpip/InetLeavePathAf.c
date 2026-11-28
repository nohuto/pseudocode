/*
 * XREFs of InetLeavePathAf @ 0x1C001696C
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C005BE30 (UdpSetDestinationEndpoint.c)
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C009DA3C (RawDeliverDatagrams.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A068C (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0159EF0 (RawContinueSetDestinationEndpoint.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetLeavePathAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(); // rax
  bool v4; // zf
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v6[1] = 0LL;
  v6[0] = a2;
  v3 = *(__int64 (__fastcall **)())(v2 + 72);
  if ( v3 != IpNlpLeavePath )
    return ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))v3)(v6, a2, a2);
  v4 = *(_DWORD *)(a2 + 80) == 0;
  *(_DWORD *)(a2 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 80), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupPathPrimitive((PVOID)a2);
  return result;
}
