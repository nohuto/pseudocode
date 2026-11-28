/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z @ 0x1802EFF84
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180082E18 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x1802F0314 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x1802F1AE0 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAce@@QEAA@XZ @ 0x1802EFF48 (--1CAce@@QEAA@XZ.c)
 */

HLOCAL *__fastcall CAce::`scalar deleting destructor'(HLOCAL *this)
{
  CAce::~CAce(this);
  operator delete(this);
  return this;
}
