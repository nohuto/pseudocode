/*
 * XREFs of ??_EMultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C56C4 (--1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSgUpdate *__fastcall SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSgUpdate *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSgUpdate::~MultiTaskingSgUpdate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
