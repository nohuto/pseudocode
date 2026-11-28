/*
 * XREFs of ??_EMultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180193A40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801936B4 (--1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::~MultiTaskingSnapPivotModel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
