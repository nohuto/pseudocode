/*
 * XREFs of ?get_accChildCount@CAccessibleWrapperBase@@UEAAJPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibleWrapperBase::get_accChildCount(CAccessibleWrapperBase *this, int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), a2);
}
