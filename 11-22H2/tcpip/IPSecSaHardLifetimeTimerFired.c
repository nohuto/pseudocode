/*
 * XREFs of IPSecSaHardLifetimeTimerFired @ 0x1C025D070
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSaHardLifetimeLimitHit @ 0x1C025D00C (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C025D6C0 (IPSecTimerHandlerDeRefSa.c)
 */

__int64 __fastcall IPSecSaHardLifetimeTimerFired(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  IPSecSaHardLifetimeLimitHit(a2);
  return IPSecTimerHandlerDeRefSa(0x800000LL, v2, &v4);
}
