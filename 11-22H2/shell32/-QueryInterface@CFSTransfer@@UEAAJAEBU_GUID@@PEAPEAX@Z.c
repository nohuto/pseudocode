/*
 * XREFs of ?QueryInterface@CFSTransfer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054CDF0
 * Callers:
 *     ?QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C920 (-QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C940 (-QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C960 (-QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C980 (-QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C9A0 (-QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C9C0 (-QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C9E0 (-QueryInterface@CFSTransfer@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransfer::QueryInterface(CFSTransfer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSTransfer::QueryInterface'::`2'::qit, a2, a3);
}
