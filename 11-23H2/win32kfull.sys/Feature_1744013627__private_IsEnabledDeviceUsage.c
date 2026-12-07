/*
 * XREFs of Feature_1744013627__private_IsEnabledDeviceUsage
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 * Callees:
 *     Feature_1744013627__private_IsEnabledFallback
 */

__int64 Feature_1744013627__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1744013627__private_featureState & 0x10) != 0 )
  {
    return Feature_1744013627__private_featureState & 1;
  }
  else
  {
    return Feature_1744013627__private_IsEnabledFallback((unsigned int)Feature_1744013627__private_featureState, 3);
  }
}
