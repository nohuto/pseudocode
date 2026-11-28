/*
 * XREFs of Feature_3100787000__private_IsEnabledDeviceUsage @ 0x1C000DB7C
 * Callers:
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     ExpressBridgePcInterruptRoutine @ 0x1C0028A64 (ExpressBridgePcInterruptRoutine.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0029150 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     Feature_3100787000__private_IsEnabledFallback @ 0x1C000DBB4 (Feature_3100787000__private_IsEnabledFallback.c)
 */

__int64 Feature_3100787000__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3100787000__private_featureState & 0x10) != 0 )
    return Feature_3100787000__private_featureState & 1;
  else
    return Feature_3100787000__private_IsEnabledFallback((unsigned int)Feature_3100787000__private_featureState, 3LL);
}
