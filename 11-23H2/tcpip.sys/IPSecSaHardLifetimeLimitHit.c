/*
 * XREFs of IPSecSaHardLifetimeLimitHit
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPSecSaHardLifetimeTimerFired
 * Callees:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecSaHardLifetimeLimitHit(__int64 a1)
{
  _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v2);
  if ( *(_DWORD *)(a1 + 116) != 5 )
  {
    if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
    {
      a1 = *(_QWORD *)(a1 + 8);
    }
    IPSecDriverInitiateDeleteSaPairFromInboundSa(a1);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v2);
}
