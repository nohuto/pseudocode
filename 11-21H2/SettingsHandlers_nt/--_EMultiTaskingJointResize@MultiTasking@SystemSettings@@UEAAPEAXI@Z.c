/*
 * XREFs of ??_EMultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180193900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ @ 0x18019336C (--1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingJointResize::~MultiTaskingJointResize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
