/*
 * XREFs of Feature_71981371__private_IsEnabledDeviceUsage
 * Callers:
 *     Register_IsVendorMmioOffsetAccessible
 * Callees:
 *     Feature_71981371__private_IsEnabledFallback
 */

__int64 Feature_71981371__private_IsEnabledDeviceUsage()
{
  if ( (Feature_71981371__private_featureState & 0x10) != 0 )
  {
    return Feature_71981371__private_featureState & 1;
  }
  else
  {
    return Feature_71981371__private_IsEnabledFallback((unsigned int)Feature_71981371__private_featureState, 3);
  }
}
