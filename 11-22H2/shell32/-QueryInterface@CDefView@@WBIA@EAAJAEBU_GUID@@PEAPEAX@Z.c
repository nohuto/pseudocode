/*
 * XREFs of ?QueryInterface@CDefView@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801705D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 384), a2, a3);
}
