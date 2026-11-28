/*
 * XREFs of ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009C120
 * Callers:
 *     ?QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141DC0 (-QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141DE0 (-QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141E00 (-QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141E20 (-QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(COpenWithMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180618990, a2, a3);
}
