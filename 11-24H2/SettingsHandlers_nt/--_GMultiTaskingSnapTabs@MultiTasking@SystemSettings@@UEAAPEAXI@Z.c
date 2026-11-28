/*
 * XREFs of ??_GMultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA@XZ @ 0x180221090 (--1MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA@XZ.c)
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
