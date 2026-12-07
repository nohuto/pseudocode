/*
 * XREFs of ?QueryInterface@CImageServicesSink@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageServicesSink::QueryInterface(CImageServicesSink *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CImageServicesSink::QueryInterface'::`2'::qit, a2, a3);
}
