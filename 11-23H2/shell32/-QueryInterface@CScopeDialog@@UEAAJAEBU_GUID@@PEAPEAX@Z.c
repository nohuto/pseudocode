/*
 * XREFs of ?QueryInterface@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028D4B0
 * Callers:
 *     ?QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B0E0 (-QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B100 (-QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B120 (-QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B140 (-QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScopeDialog::QueryInterface(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DF330, a2, a3);
}
