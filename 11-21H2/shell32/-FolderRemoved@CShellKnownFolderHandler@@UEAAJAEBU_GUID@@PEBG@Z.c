/*
 * XREFs of ?FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180390360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellKnownFolderHandler::FolderRemoved(
        CShellKnownFolderHandler *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  return CShellKnownFolderHandler::_CommonInitUninit(this, 0, a2, a3);
}
