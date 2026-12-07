/*
 * XREFs of Feature_1490005307__private_IsEnabledDeviceUsage
 * Callers:
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 * Callees:
 *     Feature_1490005307__private_IsEnabledFallback
 */

__int64 Feature_1490005307__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1490005307__private_featureState & 0x10) != 0 )
  {
    return Feature_1490005307__private_featureState & 1;
  }
  else
  {
    return Feature_1490005307__private_IsEnabledFallback((unsigned int)Feature_1490005307__private_featureState, 3);
  }
}
