/*
 * XREFs of ??_GMultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C5A0C (--1MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSnapTabs *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapTabs *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapTabs::~MultiTaskingSnapTabs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
