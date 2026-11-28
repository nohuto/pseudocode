/*
 * XREFs of ?QueryInterface@CSecurityEditor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180390380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSecurityEditor::QueryInterface(CSecurityEditor *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0830, a2, a3);
}
