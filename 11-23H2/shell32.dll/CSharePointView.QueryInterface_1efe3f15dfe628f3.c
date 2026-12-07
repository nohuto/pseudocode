/*
 * XREFs of ?QueryInterface@CSharePointView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointView::QueryInterface(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E27B0, a2, a3);
}
