/*
 * XREFs of ?QueryInterface@CDefView@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefView::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefView::QueryInterface((CDefView *)(a1 - 240), a2, a3);
}
