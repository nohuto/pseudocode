/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C01AB78C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C026D560 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C026D7B0 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
