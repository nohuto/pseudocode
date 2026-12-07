/*
 * XREFs of ?GetDB@CVolumeUnit@@QEAAMXZ
 * Callers:
 *     ?FillLevelsInDB@CVolumeControlBase@@UEAAXIPEAM@Z
 *     ?GetChannelVolumeLevel@CVolumeControlBase@@UEAAJIPEAM@Z
 *     ?GetMasterVolumeLevel@CVolumeControlBase@@UEAAJPEAM@Z
 *     ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 *     ?SetChannelVolumeLevel@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevel@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?UpdateChannelVolumeLevel@CVolumeHardware@@MEAAJI@Z
 *     ?UpdateMasterVolumeLevel@CVolumeHardware@@MEAAJXZ
 * Callees:
 *     <none>
 */

float __fastcall CVolumeUnit::GetDB(CVolumeUnit *this)
{
  float result; // xmm0_4

  result = *((float *)this + 1);
  if ( *((float *)this + 3) <= result )
  {
    result = *((float *)this + 3);
  }
  if ( result <= *((float *)this + 2) )
  {
    return *((float *)this + 2);
  }
  return result;
}
