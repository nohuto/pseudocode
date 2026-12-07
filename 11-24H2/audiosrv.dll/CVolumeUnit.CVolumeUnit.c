/*
 * XREFs of ??0CVolumeUnit@@QEAA@XZ
 * Callers:
 *     ??$_Construct_in_place@VCVolumeUnit@@$$V@std@@YAXAEAVCVolumeUnit@@@Z
 *     ?CallConstructors@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@CAXPEAVCVolumeUnit@@_K@Z
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?LoadVolumeDefaultsForEndpoint@CVolumeSoftware@@AEAAJXZ
 * Callees:
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     ?SetWiper@CVolumeUnit@@QEAAJM@Z
 */

CVolumeUnit *__fastcall CVolumeUnit::CVolumeUnit(CVolumeUnit *this, __int64 a2)
{
  CVolumeUnit::SetDBRange((__int64)this, a2, -96.0, 0.0, SLODWORD(FLOAT_1_5), *(__int64 *)&DOUBLE_1_75);
  CVolumeUnit::SetWiper(this, 0.0);
  return this;
}
