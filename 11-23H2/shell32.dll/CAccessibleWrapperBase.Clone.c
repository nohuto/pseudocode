/*
 * XREFs of ?Clone@CAccessibleWrapperBase@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibleWrapperBase::Clone(CAccessibleWrapperBase *this, struct IEnumVARIANT **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumVARIANT **))(**((_QWORD **)this + 3) + 48LL))(
           *((_QWORD *)this + 3),
           a2);
}
