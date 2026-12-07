/*
 * XREFs of ?QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAssocElement::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocElement::QueryInterface((CAssocElement *)(a1 - 8), a2, a3);
}
