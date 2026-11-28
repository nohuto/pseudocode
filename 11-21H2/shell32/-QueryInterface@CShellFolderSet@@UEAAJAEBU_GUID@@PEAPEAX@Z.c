/*
 * XREFs of ?QueryInterface@CShellFolderSet@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BC740
 * Callers:
 *     ?QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013EA80 (-QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013EAA0 (-QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderSet::QueryInterface(CShellFolderSet *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18061EEC0, a2, a3);
}
