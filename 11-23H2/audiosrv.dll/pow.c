/*
 * XREFs of pow
 * Callers:
 *     ?ConvertDbToEngineVolume@@YAMM@Z
 *     ?ConvertScalarToDb@CVolumeUnit@@IEAANN@Z
 *     ?GetWiper@CVolumeUnit@@QEAAMXZ
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?ScalarFromTaper@CVolumeUnit@@QEAANN@Z
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     ?SetTaperOverallRange@CVolumeUnit@@QEAAXMM@Z
 *     ?SetWiper@CVolumeUnit@@QEAAJM@Z
 *     ?TaperFromScalar@CVolumeUnit@@IEAANNN@Z
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl pow(double X, double Y)
{
  return _o_pow(X, Y);
}
