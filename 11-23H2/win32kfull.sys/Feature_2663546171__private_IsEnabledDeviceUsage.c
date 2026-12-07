/*
 * XREFs of Feature_2663546171__private_IsEnabledDeviceUsage
 * Callers:
 *     ?_SetTargetForCursorApiBrokering@@YAXPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     Feature_2663546171__private_IsEnabledFallback
 */

__int64 Feature_2663546171__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2663546171__private_featureState & 0x10) != 0 )
  {
    return Feature_2663546171__private_featureState & 1;
  }
  else
  {
    return Feature_2663546171__private_IsEnabledFallback((unsigned int)Feature_2663546171__private_featureState, 3);
  }
}
