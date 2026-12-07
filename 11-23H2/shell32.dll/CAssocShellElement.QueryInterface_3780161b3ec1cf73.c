/*
 * XREFs of ?QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAssocShellElement::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocShellElement::QueryInterface((CAssocShellElement *)(a1 - 32), a2, a3);
}
