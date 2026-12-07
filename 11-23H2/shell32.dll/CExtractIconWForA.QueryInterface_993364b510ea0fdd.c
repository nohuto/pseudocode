/*
 * XREFs of ?QueryInterface@CExtractIconWForA@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CExtractIconWForA@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIconWForA::QueryInterface(CExtractIconWForA *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CExtractIconWForA::QueryInterface'::`2'::qit, a2, a3);
}
