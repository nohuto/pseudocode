/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z
 * Callees:
 *     ??1CAce@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HLOCAL *__fastcall CAce::`scalar deleting destructor'(HLOCAL *this)
{
  CAce::~CAce(this);
  operator delete(this);
  return this;
}
