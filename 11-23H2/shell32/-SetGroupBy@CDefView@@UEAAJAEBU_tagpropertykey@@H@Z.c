/*
 * XREFs of ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x180374BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 168) + 32LL))(
           *((_QWORD *)this + 168),
           a2);
}
