/*
 * XREFs of ?QueryInterface@CFontPropertySetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CB6E0
 * Callers:
 *     ?QueryInterface@CFontPropertySetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178790 (-QueryInterface@CFontPropertySetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801787B0 (-QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFontPropertySetStg::QueryInterface(CFontPropertySetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1F70, a2, a3);
}
