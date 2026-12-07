/*
 * XREFs of ?TelemetrySetPosition@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?TelemetrySetPosition@InteractionSourceManager@@QEAAX_K@Z
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker::TelemetrySetPosition(CInteractionTracker *this)
{
  __int64 v2; // rdi

  if ( dword_1803E3798 && tlgKeywordOn((__int64)&dword_1803E3798, 0x400000000002LL) )
  {
    v2 = 0LL;
    if ( CInteractionTracker::AreInteractionAnimationsAlive(this) )
    {
      v2 = *(_QWORD *)(*((_QWORD *)this + 41) + 592LL);
    }
    InteractionSourceManager::TelemetrySetPosition((CInteractionTracker *)((char *)this + 200), v2);
    if ( CInteractionTracker::AreInteractionAnimationsAlive(this) )
    {
      if ( v2 )
      {
        *(_QWORD *)(*((_QWORD *)this + 41) + 592LL) = 0LL;
      }
    }
  }
}
