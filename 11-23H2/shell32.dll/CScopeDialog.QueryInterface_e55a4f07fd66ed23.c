/*
 * XREFs of ?QueryInterface@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScopeDialog::QueryInterface(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DF330, a2, a3);
}
