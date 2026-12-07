/*
 * XREFs of IPSecInboundSaExpired
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteInboundSa
 *     IPSecTimerHandlerDeRefSa
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 */

__int64 __fastcall IPSecInboundSaExpired(__int64 a1, volatile signed __int32 *a2)
{
  unsigned __int32 v2; // edx
  __int64 v3; // rdx
  _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v5);
  IPSecDeleteInboundSa((__int64 *)&v6, v2);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v5);
  return IPSecTimerHandlerDeRefSa(0x1000000, v3, &v6);
}
