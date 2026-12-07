/*
 * XREFs of ?SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z
 */

__int64 __fastcall NavPanePinnedFolderOptionBase::SetCheckState(NavPanePinnedFolderOptionBase *this, unsigned int a2)
{
  return SetNavPaneOption(a2, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
}
