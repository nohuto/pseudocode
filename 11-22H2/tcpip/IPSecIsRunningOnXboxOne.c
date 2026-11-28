/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C01AA8DC
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C025B5B0 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C026C510 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C026C760 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
