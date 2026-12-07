/*
 * XREFs of ??_EMultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::MultiTasking::MultiTaskingJointResize *__fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingJointResize::~MultiTaskingJointResize(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
