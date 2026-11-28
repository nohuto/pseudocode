/*
 * XREFs of ?QueryInterface@CHandleStream@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHandleStream::QueryInterface(CHandleStream *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHandleStream::QueryInterface'::`2'::qit, a2, a3);
}
