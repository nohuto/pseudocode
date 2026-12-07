/*
 * XREFs of IPSecSaHardLifetimeTimerFired
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecTimerHandlerDeRefSa
 */

__int64 __fastcall IPSecSaHardLifetimeTimerFired(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v2; // rdx
  volatile signed __int32 *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  IPSecSaHardLifetimeLimitHit((__int64)a2);
  return IPSecTimerHandlerDeRefSa(0x800000, v2, &v4);
}
