/*
 * XREFs of PopIsHibernateSupported
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopCheckAndHandleThermalConditions
 *     PopIsDozeSupported
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 *     PopVerifyPowerActionPolicy
 *     PopVerifySystemPowerState
 * Callees:
 *     <none>
 */

bool __fastcall PopIsHibernateSupported(_BYTE *a1)
{
  bool result; // al

  result = 0;
  if ( a1[6] )
  {
    if ( a1[8] )
    {
      return a1[22] == 2;
    }
  }
  return result;
}
