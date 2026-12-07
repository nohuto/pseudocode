/*
 * XREFs of ??_EGhostDivider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1GhostDivider@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

GhostDivider *__fastcall GhostDivider::`vector deleting destructor'(GhostDivider *this, char a2)
{
  GhostDivider::~GhostDivider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
