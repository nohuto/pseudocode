/*
 * XREFs of ??_GJointResize@@UEAAPEAXI@Z
 * Callers:
 *     ??_EJointResize@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1JointResize@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

JointResize *__fastcall JointResize::`scalar deleting destructor'(JointResize *this, char a2)
{
  JointResize::~JointResize(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
