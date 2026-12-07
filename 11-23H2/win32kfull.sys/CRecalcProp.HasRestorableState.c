/*
 * XREFs of ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 * Callees:
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?IsPendingAndEquivalentMonitorSet@CRecalcState@@QEAA_NPEBUtagWND@@@Z
 */

char __fastcall CRecalcProp::HasRestorableState(const struct tagWND **this)
{
  char v2; // bl

  v2 = 0;
  if ( !CRecalcState::IsPendingAndEquivalentMonitorSet(this[4], this[2]) )
  {
    return CRecalcProp::FindRestorableRecalcState(this) != 0LL;
  }
  return v2;
}
