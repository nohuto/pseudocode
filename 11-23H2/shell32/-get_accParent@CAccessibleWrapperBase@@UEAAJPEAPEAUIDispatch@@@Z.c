/*
 * XREFs of ?get_accParent@CAccessibleWrapperBase@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180641A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleWrapperBase::get_accParent(CAccessibleWrapperBase *this, struct IDispatch **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDispatch **))(**((_QWORD **)this + 4) + 56LL))(
           *((_QWORD *)this + 4),
           a2);
}
