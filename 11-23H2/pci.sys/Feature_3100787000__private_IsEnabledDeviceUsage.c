/*
 * XREFs of Feature_3100787000__private_IsEnabledDeviceUsage
 * Callers:
 *     ExpressBridgePcInterruptRoutine
 *     ExpressPcProcessWorkQueueItem
 *     PciBus_Remove
 * Callees:
 *     Feature_3100787000__private_IsEnabledFallback
 */

__int64 Feature_3100787000__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3100787000__private_featureState & 0x10) != 0 )
  {
    return Feature_3100787000__private_featureState & 1;
  }
  else
  {
    return Feature_3100787000__private_IsEnabledFallback((unsigned int)Feature_3100787000__private_featureState, 3);
  }
}
