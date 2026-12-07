/*
 * XREFs of ?QueryInterface@CFolderOptionsPsx@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolderOptionsPsx@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderOptionsPsx@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderOptionsPsx::QueryInterface(CFolderOptionsPsx *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E2D40, a2, a3);
}
