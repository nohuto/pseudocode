/*
 * XREFs of ?QueryInterface@CDUIViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016AF0
 * Callers:
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801777C0 (-QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801777E0 (-QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177800 (-QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177820 (-QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177840 (-QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177860 (-QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177880 (-QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801778A0 (-QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801778C0 (-QueryInterface@CDUIViewFrame@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUIViewFrame::QueryInterface(CDUIViewFrame *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C1A20, a2, a3);
}
