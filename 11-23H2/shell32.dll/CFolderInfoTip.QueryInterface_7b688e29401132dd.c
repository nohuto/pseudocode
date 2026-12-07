/*
 * XREFs of ?QueryInterface@CFolderInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderInfoTip::QueryInterface(CFolderInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1D90, a2, a3);
}
