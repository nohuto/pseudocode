/*
 * XREFs of ?QueryInterface@CEnumSetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042D9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumSetStg::QueryInterface(CEnumSetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CEnumSetStg::QueryInterface'::`2'::qit, a2, a3);
}
