/*
 * XREFs of Feature_2680323387__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GreGetStringBitmapW@@YAIPEAUHDC__@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     Feature_2680323387__private_IsEnabledFallback
 */

__int64 Feature_2680323387__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2680323387__private_featureState & 0x10) != 0 )
  {
    return Feature_2680323387__private_featureState & 1;
  }
  else
  {
    return Feature_2680323387__private_IsEnabledFallback((unsigned int)Feature_2680323387__private_featureState, 3);
  }
}
