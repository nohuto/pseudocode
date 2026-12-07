/*
 * XREFs of Feature_3416493368__private_IsEnabledDeviceUsage
 * Callers:
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     ?STROBJ_bEnumPositionsOnlyLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 * Callees:
 *     Feature_3416493368__private_IsEnabledFallback
 */

__int64 Feature_3416493368__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3416493368__private_featureState & 0x10) != 0 )
  {
    return Feature_3416493368__private_featureState & 1;
  }
  else
  {
    return Feature_3416493368__private_IsEnabledFallback((unsigned int)Feature_3416493368__private_featureState, 3);
  }
}
