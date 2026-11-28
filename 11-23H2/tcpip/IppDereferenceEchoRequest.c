/*
 * XREFs of IppDereferenceEchoRequest @ 0x1C00BAB98
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0014E68 (IppEchoRequestSetTimeout.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00B8760 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00B9FC0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C00BA2E0 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BA358 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00BA6C8 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C00BAB20 (Ipv6SendEchoRequestComplete.c)
 *     IppCleanupEchoRequestManager @ 0x1C019FE80 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C01A00C8 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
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
