/*
 * XREFs of ?QueryInterface@CEnumPropStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B3A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumPropStg::QueryInterface(CEnumPropStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CEnumPropStg::QueryInterface'::`2'::qit, a2, a3);
}
