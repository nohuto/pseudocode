/*
 * XREFs of ??$_Construct_in_place@VCVolumeUnit@@$$V@std@@YAXAEAVCVolumeUnit@@@Z
 * Callers:
 *     ??$make_shared@VCVolumeUnit@@$$V@std@@YA?AV?$shared_ptr@VCVolumeUnit@@@0@XZ
 * Callees:
 *     ??0CVolumeUnit@@QEAA@XZ
 */

// attributes: thunk
CVolumeUnit *__fastcall std::_Construct_in_place<CVolumeUnit,>(CVolumeUnit *this, __int64 a2)
{
  return CVolumeUnit::CVolumeUnit(this, a2);
}
