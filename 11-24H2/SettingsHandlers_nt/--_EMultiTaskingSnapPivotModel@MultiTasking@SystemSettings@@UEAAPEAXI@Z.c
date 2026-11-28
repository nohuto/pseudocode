/*
 * XREFs of ??_EMultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ @ 0x180221010 (--1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ.c)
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
