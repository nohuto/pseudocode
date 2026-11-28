/*
 * XREFs of ?get_accChildCount@CAccessibleWrapperBase@@UEAAJPEAJ@Z @ 0x180641F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleWrapperBase::get_accChildCount(CAccessibleWrapperBase *this, int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), a2);
}
