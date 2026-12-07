/*
 * XREFs of ?GetWiper@CVolumeUnit@@QEAAMXZ
 * Callers:
 *     ?FillLevels@CVolumeControlBase@@UEAAXIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEAM@Z
 *     ?GetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJPEAM@Z
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?SetAllChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ?TaperFromScalar@CVolumeUnit@@IEAANNN@Z
 *     pow
 */

float __fastcall CVolumeUnit::GetWiper(CVolumeUnit *this)
{
  double v2; // xmm0_8
  double v3; // xmm0_8

  v2 = pow(10.0, *((float *)this + 1) / 20.0);
  v3 = (CVolumeUnit::TaperFromScalar(this, v2, *((double *)this + 5)) - *((double *)this + 3))
     / (*((double *)this + 4) - *((double *)this + 3));
  if ( v3 >= 1.0 )
  {
    v3 = DOUBLE_1_0;
  }
  if ( v3 <= 0.0 )
  {
    return 0.0;
  }
  return v3;
}
