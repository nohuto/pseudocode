/*
 * XREFs of ?QueryInterface@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002AEF0
 * Callers:
 *     ?QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137A00 (-QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocElement::QueryInterface(CAssocElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAssocElement::QueryInterface'::`2'::qit, a2, a3);
}
