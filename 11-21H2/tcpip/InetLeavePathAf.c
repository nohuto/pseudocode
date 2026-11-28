/*
 * XREFs of InetLeavePathAf @ 0x1C0068DAC
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawDeliverDatagrams @ 0x1C00A5DA0 (RawDeliverDatagrams.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0146E00 (RawContinueSetDestinationEndpoint.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
    return IppCleanupPathPrimitive((PSLIST_ENTRY)a2);
  return result;
}
