/*
 * XREFs of Feature_3692277048__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callees:
 *     Feature_3692277048__private_IsEnabledFallback
 */

__int64 Feature_3692277048__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3692277048__private_featureState & 0x10) != 0 )
  {
    return Feature_3692277048__private_featureState & 1;
  }
  else
  {
    return Feature_3692277048__private_IsEnabledFallback((unsigned int)Feature_3692277048__private_featureState, 3);
  }
}
