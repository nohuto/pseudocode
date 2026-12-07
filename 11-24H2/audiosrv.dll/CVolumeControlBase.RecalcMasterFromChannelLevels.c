/*
 * XREFs of ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 * Callers:
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 *     ?SetAllChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevel@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     pow
 */

void __fastcall CVolumeControlBase::RecalcMasterFromChannelLevels(CVolumeControlBase *this)
{
  _QWORD *v1; // rbp
  __int64 v3; // rax
  unsigned int v4; // ebx
  float v5; // xmm8_4
  __int64 v6; // rax
  float v7; // xmm1_4
  __int64 v8; // rax
  double v9; // xmm0_8

  v1 = (_QWORD *)((char *)this + 80);
  v3 = ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, 0LL);
  v4 = 0;
  v5 = pow(10.0, *(float *)(v3 + 4) / 20.0);
  for ( *((_DWORD *)this + 28) = 0; v4 < *((_DWORD *)this + 29); ++v4 )
  {
    v6 = ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](v1, v4);
    v7 = pow(10.0, *(float *)(v6 + 4) / 20.0);
    if ( v7 > v5 )
    {
      v8 = ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](v1, v4);
      v9 = pow(10.0, *(float *)(v8 + 4) / 20.0);
      *((_DWORD *)this + 28) = v4;
      v5 = v9;
    }
  }
}
