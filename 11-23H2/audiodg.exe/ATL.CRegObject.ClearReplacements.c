/*
 * XREFs of ?ClearReplacements@CRegObject@ATL@@UEAAJXZ
 * Callers:
 *     ??1CRegObject@ATL@@UEAA@XZ
 * Callees:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ
 */

__int64 __fastcall ATL::CRegObject::ClearReplacements(ATL::CRegObject *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  ATL::CRegObject *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v2 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  LODWORD(v2) = ATL::CExpansionVector::ClearReplacements((ATL::CRegObject *)((char *)v2 + 8));
  LeaveCriticalSection(v1);
  return (unsigned int)v2;
}
