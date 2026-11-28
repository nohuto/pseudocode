/*
 * XREFs of ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800413A0
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18003F73C (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?Release@CCommandModuleSite@@WBA@EAAKXZ @ 0x180175B10 (-Release@CCommandModuleSite@@WBA@EAAKXZ.c)
 *     ?Release@CCommandModuleSite@@WBI@EAAKXZ @ 0x180175B30 (-Release@CCommandModuleSite@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1800413E0 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleSite::Release(CCommandModuleSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CCommandModuleSite::`vector deleting destructor'(this, 1u);
  return v1;
}
