/*
 * XREFs of Feature_3692708155__private_IsEnabledDeviceUsage
 * Callers:
 *     ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callees:
 *     Feature_3692708155__private_IsEnabledFallback
 */

__int64 Feature_3692708155__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3692708155__private_featureState & 0x10) != 0 )
  {
    return Feature_3692708155__private_featureState & 1;
  }
  else
  {
    return Feature_3692708155__private_IsEnabledFallback((unsigned int)Feature_3692708155__private_featureState, 3);
  }
}
