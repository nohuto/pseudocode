/*
 * XREFs of PopPowerAggregatorEngageAggressiveStandbyActions
 * Callers:
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     PopAcquirePolicyLock
 *     PopNetCheckAdaptiveCsState
 *     PopNetSetConnectivityConstraint
 *     PopPdcEngagePhases
 *     PopReleasePolicyLock
 */

__int64 PopPowerAggregatorEngageAggressiveStandbyActions()
{
  unsigned int v0; // ebx
  int v1; // ecx

  v0 = 26;
  PopAcquirePolicyLock();
  if ( dword_140C3D8F8 )
  {
    if ( (unsigned int)PopNetCheckAdaptiveCsState() != 1 )
    {
      goto LABEL_7;
    }
    v1 = 7;
  }
  else
  {
    v1 = 1;
  }
  PopNetSetConnectivityConstraint(v1);
  v0 = 18;
  if ( dword_140C3D8FC == 1 )
  {
    v0 = 0;
    PopAggressiveStandbyAppliedActions ^= ((unsigned __int8)PopAggressiveStandbyAppliedActions ^ (unsigned __int8)PopAggressiveStandbyEnabledActions) & 1;
  }
LABEL_7:
  PopAggressiveStandbyAppliedActions ^= ((unsigned __int8)PopAggressiveStandbyAppliedActions ^ (unsigned __int8)PopAggressiveStandbyEnabledActions) & 4;
  PopReleasePolicyLock();
  return PopPdcEngagePhases(v0);
}
