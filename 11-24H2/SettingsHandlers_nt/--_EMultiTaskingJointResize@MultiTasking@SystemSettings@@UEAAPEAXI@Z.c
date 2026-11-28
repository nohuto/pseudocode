/*
 * XREFs of ??_EMultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ @ 0x180220C6C (--1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingJointResize *__fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingJointResize::~MultiTaskingJointResize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
