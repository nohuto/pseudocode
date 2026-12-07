/*
 * XREFs of PopPowerRequestOverrideInitialize
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopReleaseRwLock
 *     PopUmpoSendPowerRequestOverrideQuery
 */

void PopPowerRequestOverrideInitialize()
{
  PVOID *i; // rbx

  PopAcquirePowerRequestPushLock(0);
  for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
  {
    if ( !*((_BYTE *)i + 152) )
    {
      PopUmpoSendPowerRequestOverrideQuery((__int64)i);
    }
  }
  PopReleaseRwLock(&PopPowerRequestLock);
}
