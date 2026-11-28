/*
 * XREFs of ?ClearReplacements@CRegObject@ATL@@UEAAJXZ @ 0x180016560
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x1800164A4 (-ClearReplacements@CExpansionVector@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegObject::ClearReplacements(ATL::CRegObject *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  ATL::CRegObject *v2; // rbx
  unsigned int v3; // edx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v2 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  LODWORD(v2) = ATL::CExpansionVector::ClearReplacements((ATL::CRegObject *)((char *)v2 + 8), v3);
  LeaveCriticalSection(v1);
  return (unsigned int)v2;
}
