/*
 * XREFs of Feature_1245947195__private_IsEnabledDeviceUsage
 * Callers:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 * Callees:
 *     Feature_1245947195__private_IsEnabledFallback
 */

__int64 Feature_1245947195__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1245947195__private_featureState & 0x10) != 0 )
  {
    return Feature_1245947195__private_featureState & 1;
  }
  else
  {
    return Feature_1245947195__private_IsEnabledFallback((unsigned int)Feature_1245947195__private_featureState, 3);
  }
}
