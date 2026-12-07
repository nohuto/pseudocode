/*
 * XREFs of FindClose_0
 * Callers:
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose_0(HANDLE hFindFile)
{
  return FindClose(hFindFile);
}
