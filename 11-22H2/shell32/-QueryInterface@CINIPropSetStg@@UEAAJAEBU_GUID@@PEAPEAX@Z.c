/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B4140
 * Callers:
 *     ?QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177690 (-QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801776B0 (-QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801776D0 (-QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CINIPropSetStg::QueryInterface(CINIPropSetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1D60, a2, a3);
}
