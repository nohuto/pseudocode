/*
 * XREFs of ?QueryInterface@CFindExtensionsMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180318200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFindExtensionsMenu::QueryInterface(CFindExtensionsMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180656638, a2, a3);
}
