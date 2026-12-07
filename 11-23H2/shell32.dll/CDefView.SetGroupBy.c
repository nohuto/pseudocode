/*
 * XREFs of ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::SetGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 168) + 32LL))(
           *((_QWORD *)this + 168),
           a2);
}
