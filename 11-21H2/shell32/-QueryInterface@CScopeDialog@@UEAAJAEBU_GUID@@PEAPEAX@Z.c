/*
 * XREFs of ?QueryInterface@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024B490
 * Callers:
 *     ?QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137740 (-QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137760 (-QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137780 (-QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801377A0 (-QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScopeDialog::QueryInterface(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062DA40, a2, a3);
}
