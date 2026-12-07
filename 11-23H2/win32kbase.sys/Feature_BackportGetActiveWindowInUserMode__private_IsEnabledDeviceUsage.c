/*
 * XREFs of Feature_BackportGetActiveWindowInUserMode__private_IsEnabledDeviceUsage
 * Callers:
 *     ?AssignQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?AssignQueueWorker@tagTHREADINFO@@AEAAPEAUtagQ@@PEAU2@PEQ2@PEAU1@PEQ1@PEAU1@PEQ1@PEAU2@@Z
 *     ?SetActiveWindow@tagQ@@QEAAPEAUtagWND@@PEAU2@@Z
 * Callees:
 *     Feature_BackportGetActiveWindowInUserMode__private_IsEnabledFallback
 */

__int64 Feature_BackportGetActiveWindowInUserMode__private_IsEnabledDeviceUsage()
{
  if ( (Feature_BackportGetActiveWindowInUserMode__private_featureState & 0x10) != 0 )
  {
    return Feature_BackportGetActiveWindowInUserMode__private_featureState & 1;
  }
  else
  {
    return Feature_BackportGetActiveWindowInUserMode__private_IsEnabledFallback(
             (unsigned int)Feature_BackportGetActiveWindowInUserMode__private_featureState,
             3);
  }
}
