/*
 * XREFs of ?QueryInterface@CShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShortcut::QueryInterface(CShortcut *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3570, a2, a3);
}
