/*
 * XREFs of ?GetTypeInfoCount@CAccessibleWrapperBase@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibleWrapperBase::GetTypeInfoCount(CAccessibleWrapperBase *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), a2);
}
