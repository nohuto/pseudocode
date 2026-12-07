/*
 * XREFs of Feature_197813562__private_IsEnabledDeviceUsage
 * Callers:
 *     ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 * Callees:
 *     Feature_197813562__private_IsEnabledFallback
 */

__int64 Feature_197813562__private_IsEnabledDeviceUsage()
{
  if ( (Feature_197813562__private_featureState & 0x10) != 0 )
  {
    return Feature_197813562__private_featureState & 1;
  }
  else
  {
    return Feature_197813562__private_IsEnabledFallback((unsigned int)Feature_197813562__private_featureState, 3);
  }
}
