/*
 * XREFs of ?QueryInterface@CINIPropStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B3AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CINIPropStg::QueryInterface(CINIPropStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1E98, a2, a3);
}
