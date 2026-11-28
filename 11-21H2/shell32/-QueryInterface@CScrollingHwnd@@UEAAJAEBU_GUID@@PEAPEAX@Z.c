/*
 * XREFs of ?QueryInterface@CScrollingHwnd@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029CE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScrollingHwnd::QueryInterface(CScrollingHwnd *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CScrollingHwnd::QueryInterface'::`2'::qit, a2, a3);
}
