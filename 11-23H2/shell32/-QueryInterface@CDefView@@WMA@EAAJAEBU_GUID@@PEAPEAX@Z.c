/*
 * XREFs of ?QueryInterface@CDefView@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 192), a2, a3);
}
