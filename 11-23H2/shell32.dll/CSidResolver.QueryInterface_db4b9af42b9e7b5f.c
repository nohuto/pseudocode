/*
 * XREFs of ?QueryInterface@CSidResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CSidResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSidResolver::QueryInterface(CSidResolver *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0910, a2, a3);
}
