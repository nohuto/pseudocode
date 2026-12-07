/*
 * XREFs of IPSecIsRunningOnXboxOne
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecIsOffloadStateValid
 *     IPSecPlumbHw
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
