/*
 * XREFs of HalpSetProfileSourceInterval
 * Callers:
 *     HalpSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpSetProfileSourceInterval()
{
  return HalpProfileInterface[3]();
}
