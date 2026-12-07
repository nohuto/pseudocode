/*
 * XREFs of ?CanDisplayXamlView@CDefView@@UEAAHXZ
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z
 */

_BOOL8 __fastcall CDefView::CanDisplayXamlView(CDefView *this)
{
  return (unsigned int)CDefView::IsFolderViewCapabilitySupported((__int64)this - 408, 3u) == 0;
}
