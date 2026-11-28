/*
 * XREFs of ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x180231560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 165) + 32LL))(
           *((_QWORD *)this + 165),
           a2);
}
