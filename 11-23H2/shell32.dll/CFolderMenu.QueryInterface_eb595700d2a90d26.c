/*
 * XREFs of ?QueryInterface@CFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderMenu::QueryInterface(CFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E2000, a2, a3);
}
