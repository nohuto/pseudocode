/*
 * XREFs of ?QueryInterface@CToolBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToolBand::QueryInterface(CToolBand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C90A0, a2, a3);
}
