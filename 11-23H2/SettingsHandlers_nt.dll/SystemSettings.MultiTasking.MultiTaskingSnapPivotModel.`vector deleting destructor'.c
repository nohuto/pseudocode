/*
 * XREFs of ??_EMultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::~MultiTaskingSnapPivotModel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
