/*
 * XREFs of ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180096320
 * Callers:
 *     ?QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801770F0 (-QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177110 (-QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177130 (-QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177150 (-QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(COpenWithMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C0490, a2, a3);
}
