/*
 * XREFs of ?QueryInterface@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocElement::QueryInterface(CAssocElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAssocElement::QueryInterface'::`2'::qit, a2, a3);
}
