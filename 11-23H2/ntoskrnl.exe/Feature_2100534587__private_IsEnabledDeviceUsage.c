/*
 * XREFs of Feature_2100534587__private_IsEnabledDeviceUsage
 * Callers:
 *     EtwpAddLogHeader
 *     EtwpFlushTrace
 *     EtwpStartLogger
 * Callees:
 *     Feature_2100534587__private_IsEnabledFallback
 */

__int64 Feature_2100534587__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2100534587__private_featureState & 0x10) != 0 )
  {
    return Feature_2100534587__private_featureState & 1;
  }
  else
  {
    return Feature_2100534587__private_IsEnabledFallback((unsigned int)Feature_2100534587__private_featureState, 3u);
  }
}
