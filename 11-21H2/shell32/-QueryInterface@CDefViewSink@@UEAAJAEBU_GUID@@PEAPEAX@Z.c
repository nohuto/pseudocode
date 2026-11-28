/*
 * XREFs of ?QueryInterface@CDefViewSink@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E5470
 * Callers:
 *     ?QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136E60 (-QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewSink::QueryInterface(CDefViewSink *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CDefViewSink::QueryInterface'::`2'::qit, a2, a3);
}
