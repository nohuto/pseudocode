/*
 * XREFs of ?SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z @ 0x18011CD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NavPanePinnedFolderOptionBase::SetCheckState(NavPanePinnedFolderOptionBase *this, unsigned int a2)
{
  return SetNavPaneOption(a2, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
}
