/*
 * XREFs of IPSecCleanupPacketState @ 0x1C007EA40
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0257288 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02572B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0257704 (IPSecIsPacketContextOutbound.c)
 */

_QWORD *__fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *result; // rax
  __int64 SecurityContext; // rax

  result = (_QWORD *)WfpNblInfoGet(a1);
  if ( result )
  {
    if ( result != MmBadPointer )
    {
      result = (_QWORD *)result[3];
      if ( result )
      {
        SecurityContext = IpSecGetSecurityContext(a1);
        if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
          return (_QWORD *)IPSecCleanupOutboundPacketState(a1);
        else
          return (_QWORD *)IPSecCleanupInboundPacketState(a1);
      }
    }
  }
  return result;
}
