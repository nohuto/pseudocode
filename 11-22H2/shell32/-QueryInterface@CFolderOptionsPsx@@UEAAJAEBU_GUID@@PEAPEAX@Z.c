/*
 * XREFs of ?QueryInterface@CFolderOptionsPsx@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805EC5A0
 * Callers:
 *     ?QueryInterface@CFolderOptionsPsx@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F430 (-QueryInterface@CFolderOptionsPsx@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderOptionsPsx@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F450 (-QueryInterface@CFolderOptionsPsx@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderOptionsPsx::QueryInterface(CFolderOptionsPsx *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E2C00, a2, a3);
}
