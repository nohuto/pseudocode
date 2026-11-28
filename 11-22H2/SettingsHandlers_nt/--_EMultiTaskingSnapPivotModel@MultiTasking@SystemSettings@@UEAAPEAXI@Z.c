/*
 * XREFs of ??_EMultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C68C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C5984 (--1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::~MultiTaskingSnapPivotModel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
