/*
 * XREFs of Feature_712402232__private_IsEnabledDeviceUsage
 * Callers:
 *     ?vCharPos_H2@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJVEFLOAT@@@Z
 * Callees:
 *     Feature_712402232__private_IsEnabledFallback
 */

__int64 Feature_712402232__private_IsEnabledDeviceUsage()
{
  if ( (Feature_712402232__private_featureState & 0x10) != 0 )
  {
    return Feature_712402232__private_featureState & 1;
  }
  else
  {
    return Feature_712402232__private_IsEnabledFallback((unsigned int)Feature_712402232__private_featureState, 3);
  }
}
