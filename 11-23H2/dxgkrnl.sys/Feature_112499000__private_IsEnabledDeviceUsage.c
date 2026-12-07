/*
 * XREFs of Feature_112499000__private_IsEnabledDeviceUsage
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callees:
 *     Feature_112499000__private_IsEnabledFallback
 */

__int64 Feature_112499000__private_IsEnabledDeviceUsage()
{
  if ( (Feature_112499000__private_featureState & 0x10) != 0 )
  {
    return Feature_112499000__private_featureState & 1;
  }
  else
  {
    return Feature_112499000__private_IsEnabledFallback((unsigned int)Feature_112499000__private_featureState, 3);
  }
}
