/*
 * XREFs of ?QueryInterface@CFilterEventSink@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BA320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterEventSink::QueryInterface(CFilterEventSink *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFilterEventSink::QueryInterface'::`2'::qit, a2, a3);
}
