/*
 * XREFs of Feature_1965789499__private_IsEnabledDeviceUsage
 * Callers:
 *     ?vDIBPatBlt@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 * Callees:
 *     Feature_1965789499__private_IsEnabledFallback
 */

__int64 Feature_1965789499__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1965789499__private_featureState & 0x10) != 0 )
  {
    return Feature_1965789499__private_featureState & 1;
  }
  else
  {
    return Feature_1965789499__private_IsEnabledFallback((unsigned int)Feature_1965789499__private_featureState, 3);
  }
}
