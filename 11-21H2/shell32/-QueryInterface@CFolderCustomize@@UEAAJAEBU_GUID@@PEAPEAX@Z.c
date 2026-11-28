/*
 * XREFs of ?QueryInterface@CFolderCustomize@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D0AD0
 * Callers:
 *     ?QueryInterface@CFolderCustomize@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139CC0 (-QueryInterface@CFolderCustomize@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderCustomize::QueryInterface(CFolderCustomize *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E250, a2, a3);
}
