/*
 * XREFs of ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 * Callers:
 *     ?FillLevels@CVolumeControlBase@@UEAAXIPEAM@Z
 *     ?FillLevelsInDB@CVolumeControlBase@@UEAAXIPEAM@Z
 *     ?GetChannelVolumeLevel@CVolumeControlBase@@UEAAJIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEAM@Z
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetMasterVolumeLevel@CVolumeControlBase@@UEAAJPEAM@Z
 *     ?GetVolumeRange@CVolumeControlBase@@UEAAJIPEAM00@Z
 *     ?InitializeAPOs@CVolumeSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?SetAllChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevel@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevel@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetVolumeLimitScalar@CVolumeControlBase@@UEAAJM@Z
 *     ?UpdateChannelVolumeLevel@CVolumeHardware@@MEAAJI@Z
 *     ?UpdateMasterVolumeLevel@CVolumeHardware@@MEAAJXZ
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJXZ
 *     wil::details::lambda_call__lambda_7e1fc5644b77df97e3444cd8a79030be___::_lambda_call__lambda_7e1fc5644b77df97e3444cd8a79030be___
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
        _QWORD *a1,
        unsigned __int64 a2)
{
  if ( a2 >= a1[1] )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  return *a1 + (a2 << 6);
}
