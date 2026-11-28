/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C019D28C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0250F4C (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C02623B4 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C0262600 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
