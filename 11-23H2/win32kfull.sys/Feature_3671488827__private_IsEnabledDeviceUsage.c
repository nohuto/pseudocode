/*
 * XREFs of Feature_3671488827__private_IsEnabledDeviceUsage
 * Callers:
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?pCreateXlate@@YAPEAVXLATE@@K@Z
 * Callees:
 *     Feature_3671488827__private_IsEnabledFallback
 */

__int64 Feature_3671488827__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3671488827__private_featureState & 0x10) != 0 )
  {
    return Feature_3671488827__private_featureState & 1;
  }
  else
  {
    return Feature_3671488827__private_IsEnabledFallback((unsigned int)Feature_3671488827__private_featureState, 3);
  }
}
