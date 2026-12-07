/*
 * XREFs of Feature_2689756474__private_IsEnabledDeviceUsage
 * Callers:
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 * Callees:
 *     Feature_2689756474__private_IsEnabledFallback
 */

__int64 Feature_2689756474__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2689756474__private_featureState & 0x10) != 0 )
  {
    return Feature_2689756474__private_featureState & 1;
  }
  else
  {
    return Feature_2689756474__private_IsEnabledFallback((unsigned int)Feature_2689756474__private_featureState, 3u);
  }
}
