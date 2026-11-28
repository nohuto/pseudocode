/*
 * XREFs of ??_GMultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180193A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18019375C (--1MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapTabs::~MultiTaskingSnapTabs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
