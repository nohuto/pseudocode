/*
 * XREFs of ??_EMultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180193980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801934BC (--1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSgUpdate::~MultiTaskingSgUpdate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
