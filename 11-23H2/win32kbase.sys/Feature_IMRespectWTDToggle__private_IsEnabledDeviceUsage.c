/*
 * XREFs of Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage
 * Callers:
 *     ImpAllocate
 *     ImpCleanupWork
 *     ImpInitializeWork
 *     ImpRpcDisconnect
 *     ImpWorkerRoutine
 *     ImSessionStart
 *     ImSessionStop
 * Callees:
 *     Feature_IMRespectWTDToggle__private_IsEnabledFallback
 */

__int64 Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage()
{
  if ( (Feature_IMRespectWTDToggle__private_featureState & 0x10) != 0 )
  {
    return Feature_IMRespectWTDToggle__private_featureState & 1;
  }
  else
  {
    return Feature_IMRespectWTDToggle__private_IsEnabledFallback(
             (unsigned int)Feature_IMRespectWTDToggle__private_featureState,
             3);
  }
}
