/*
 * XREFs of ?QueryInterface@CAssocArray@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocArray::QueryInterface(CAssocArray *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocArray::QueryInterface'::`2'::qit, a2, a3);
}
