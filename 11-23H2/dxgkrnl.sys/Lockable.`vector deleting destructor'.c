/*
 * XREFs of ??_ELockable@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Lockable@@UEAA@XZ
 */

struct _KTHREAD **__fastcall Lockable::`vector deleting destructor'(struct _KTHREAD **P, char a2)
{
  Lockable::~Lockable(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
