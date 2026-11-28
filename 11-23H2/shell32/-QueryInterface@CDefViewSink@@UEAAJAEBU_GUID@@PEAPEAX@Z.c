/*
 * XREFs of ?QueryInterface@CDefViewSink@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE9C0
 * Callers:
 *     ?QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170FA0 (-QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewSink::QueryInterface(CDefViewSink *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CDefViewSink::QueryInterface'::`2'::qit, a2, a3);
}
