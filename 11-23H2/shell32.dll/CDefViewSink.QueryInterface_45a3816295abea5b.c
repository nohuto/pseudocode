/*
 * XREFs of ?QueryInterface@CDefViewSink@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewSink::QueryInterface(CDefViewSink *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CDefViewSink::QueryInterface'::`2'::qit, a2, a3);
}
