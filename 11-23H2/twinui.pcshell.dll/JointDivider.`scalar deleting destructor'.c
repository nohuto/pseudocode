/*
 * XREFs of ??_GJointDivider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1JointDivider@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

JointDivider *__fastcall JointDivider::`scalar deleting destructor'(JointDivider *this, char a2)
{
  JointDivider::~JointDivider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
