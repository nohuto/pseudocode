/*
 * XREFs of ?Release@CCommandModuleSite@@UEAAKXZ
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ?Release@CCommandModuleSite@@WBA@EAAKXZ
 *     ?Release@CCommandModuleSite@@WBI@EAAKXZ
 * Callees:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z
 */

__int64 __fastcall CCommandModuleSite::Release(CCommandModuleSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CCommandModuleSite::`vector deleting destructor'(this, 1);
  }
  return v1;
}
