/*
 * XREFs of IPSecCleanupPacketState @ 0x1C00813B0
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C024CDFC (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 */

_QWORD *__fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *result; // rax
  __int64 SecurityContext; // rax

  result = (_QWORD *)WfpNblInfoGet(a1);
  if ( result && result != MmBadPointer && result[3] )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
      return (_QWORD *)IPSecCleanupOutboundPacketState(a1);
    else
      return (_QWORD *)IPSecCleanupInboundPacketState(a1);
  }
  return result;
}
