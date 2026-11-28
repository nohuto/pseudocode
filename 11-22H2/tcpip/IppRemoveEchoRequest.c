/*
 * XREFs of IppRemoveEchoRequest @ 0x1C00BA1B4
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0014E68 (IppEchoRequestSetTimeout.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00B7E30 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00B9690 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C00B99B0 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00B9A28 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00B9D98 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C00BA1F0 (Ipv6SendEchoRequestComplete.c)
 *     IppCleanupEchoRequestManager @ 0x1C019F120 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C019F368 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemoveEchoRequest(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  _QWORD *v3; // rdx

  result = *(unsigned int *)(a1 + 68);
  if ( (result & 8) != 0 )
  {
    result = a1 + 16;
    v2 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v2 + 8) != a1 + 16 || (v3 = *(_QWORD **)(a1 + 24), *v3 != result) )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    *(_DWORD *)(a1 + 68) &= ~8u;
  }
  return result;
}
