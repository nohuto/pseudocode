/*
 * XREFs of ?QueryInterface@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6F30
 * Callers:
 *     ?QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172970 (-QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172990 (-QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801729B0 (-QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801729D0 (-QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801729F0 (-QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172A10 (-QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172A30 (-QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172A50 (-QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolder::QueryInterface(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0A90, a2, a3);
}
