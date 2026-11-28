/*
 * XREFs of ??_EMultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180193A00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18019360C (--1MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapFill::~MultiTaskingSnapFill(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
