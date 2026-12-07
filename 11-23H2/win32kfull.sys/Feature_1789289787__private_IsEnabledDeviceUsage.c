/*
 * XREFs of Feature_1789289787__private_IsEnabledDeviceUsage
 * Callers:
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 *     ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callees:
 *     Feature_1789289787__private_IsEnabledFallback
 */

__int64 Feature_1789289787__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1789289787__private_featureState & 0x10) != 0 )
  {
    return Feature_1789289787__private_featureState & 1;
  }
  else
  {
    return Feature_1789289787__private_IsEnabledFallback((unsigned int)Feature_1789289787__private_featureState, 3);
  }
}
