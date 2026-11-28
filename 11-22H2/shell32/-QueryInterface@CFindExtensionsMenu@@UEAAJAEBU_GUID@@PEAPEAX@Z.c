/*
 * XREFs of ?QueryInterface@CFindExtensionsMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFindExtensionsMenu::QueryInterface(CFindExtensionsMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070A030, a2, a3);
}
