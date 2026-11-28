/*
 * XREFs of ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800364F0
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180036C8C (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?Release@CCommandModuleSite@@WBA@EAAKXZ @ 0x180176060 (-Release@CCommandModuleSite@@WBA@EAAKXZ.c)
 *     ?Release@CCommandModuleSite@@WBI@EAAKXZ @ 0x180176080 (-Release@CCommandModuleSite@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x180036530 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleSite::Release(CCommandModuleSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CCommandModuleSite::`vector deleting destructor'(this, 1u);
  return v1;
}
