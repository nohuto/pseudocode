/*
 * XREFs of ??_EMultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C55A8 (--1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ.c)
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
