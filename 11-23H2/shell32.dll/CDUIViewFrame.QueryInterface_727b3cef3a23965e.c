/*
 * XREFs of ?QueryInterface@CDUIViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUIViewFrame::QueryInterface(CDUIViewFrame *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C1A20, a2, a3);
}
