/*
 * XREFs of Feature_1751583034__private_IsEnabledDeviceUsage
 * Callers:
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?DestroyHandle@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callees:
 *     Feature_1751583034__private_IsEnabledFallback
 */

__int64 Feature_1751583034__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1751583034__private_featureState & 0x10) != 0 )
  {
    return Feature_1751583034__private_featureState & 1;
  }
  else
  {
    return Feature_1751583034__private_IsEnabledFallback((unsigned int)Feature_1751583034__private_featureState, 3);
  }
}
