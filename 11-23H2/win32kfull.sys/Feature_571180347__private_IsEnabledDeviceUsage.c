/*
 * XREFs of Feature_571180347__private_IsEnabledDeviceUsage
 * Callers:
 *     GreExtCreatePen
 * Callees:
 *     Feature_571180347__private_IsEnabledFallback
 */

__int64 Feature_571180347__private_IsEnabledDeviceUsage()
{
  if ( (Feature_571180347__private_featureState & 0x10) != 0 )
  {
    return Feature_571180347__private_featureState & 1;
  }
  else
  {
    return Feature_571180347__private_IsEnabledFallback((unsigned int)Feature_571180347__private_featureState, 3);
  }
}
