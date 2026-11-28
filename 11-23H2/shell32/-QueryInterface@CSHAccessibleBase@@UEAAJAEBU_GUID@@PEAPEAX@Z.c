/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180640DB0
 * Callers:
 *     ?QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169600 (-QueryInterface@CSHAccessibleBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169620 (-QueryInterface@CSHAccessibleBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSHAccessibleBase::QueryInterface(CSHAccessibleBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C5320, a2, a3);
}
