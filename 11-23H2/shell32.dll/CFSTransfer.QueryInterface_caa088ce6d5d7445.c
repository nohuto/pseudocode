/*
 * XREFs of ?QueryInterface@CFSTransfer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFSTransfer@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransfer::QueryInterface(CFSTransfer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSTransfer::QueryInterface'::`2'::qit, a2, a3);
}
