/*
 * XREFs of ?SetDB@CVolumeUnit@@QEAAXM@Z
 * Callers:
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 *     ?LoadDefaultVolumeForEndpoint@CVolumeSoftware@@AEAAJXZ
 *     ?LoadVolumeState@CVolumeSoftware@@AEAAJXZ
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 *     ?SetChannelVolumeLevel@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevel@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     wil::details::lambda_call__lambda_7e1fc5644b77df97e3444cd8a79030be___::_lambda_call__lambda_7e1fc5644b77df97e3444cd8a79030be___
 * Callees:
 *     <none>
 */

void __fastcall CVolumeUnit::SetDB(CVolumeUnit *this, float a2)
{
  if ( *((float *)this + 5) <= a2 )
  {
    a2 = *((float *)this + 5);
  }
  if ( a2 <= *((float *)this + 2) )
  {
    a2 = *((float *)this + 2);
  }
  *((float *)this + 1) = a2;
}
