/*
 * XREFs of IppDereferenceEchoRequest
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoReplyAndError
 *     IppCleanupEchoRequestManager
 *     IppEchoRequestSetTimeout
 *     IppNotificationTimeoutRoutine
 *     Ipv4SendEchoRequestComplete
 *     Ipv4SetAllEchoRequestParameters
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SendEchoRequestComplete
 *     Ipv6SetAllEchoRequestParameters
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     IppDereferenceCompartment
 */

void __fastcall IppDereferenceEchoRequest(PVOID P)
{
  int v2; // edi

  v2 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)P + 7) + 40LL) + 24LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    IppDereferenceCompartment(*((PVOID *)P + 7));
    ExFreePoolWithTag(P, v2 != 0 ? 543503945 : 543503433);
  }
}
