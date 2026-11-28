/*
 * XREFs of ?QueryInterface@CFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AFE20
 * Callers:
 *     ?QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BFD0 (-QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BFF0 (-QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C010 (-QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerbs::QueryInterface(CFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180630B00, a2, a3);
}
