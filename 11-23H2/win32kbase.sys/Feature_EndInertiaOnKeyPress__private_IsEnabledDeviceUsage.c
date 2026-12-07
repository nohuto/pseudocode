/*
 * XREFs of Feature_EndInertiaOnKeyPress__private_IsEnabledDeviceUsage
 * Callers:
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     xxxProcessKeyEvent
 * Callees:
 *     Feature_EndInertiaOnKeyPress__private_IsEnabledFallback
 */

__int64 Feature_EndInertiaOnKeyPress__private_IsEnabledDeviceUsage()
{
  if ( (Feature_EndInertiaOnKeyPress__private_featureState & 0x10) != 0 )
  {
    return Feature_EndInertiaOnKeyPress__private_featureState & 1;
  }
  else
  {
    return Feature_EndInertiaOnKeyPress__private_IsEnabledFallback(
             (unsigned int)Feature_EndInertiaOnKeyPress__private_featureState,
             3);
  }
}
