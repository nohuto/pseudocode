/*
 * XREFs of ?_UseItemsView@CDefView@@AEAAHXZ @ 0x1800606E8
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180074138 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ @ 0x180060820 (-_GetFolderViewOptions@CDefView@@AEAA-AW4FOLDERVIEWOPTIONS@@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B8D30 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_UseItemsView(struct IViewSettings **this)
{
  enum FOLDERFLAGS FolderFlags; // ebx
  unsigned int v3; // esi
  char FolderViewOptions; // di
  int v5; // ebp
  GUID rguid1; // [rsp+20h] [rbp-38h] BYREF

  FolderFlags = IViewSettings_GetFolderFlags(this[169]);
  v3 = 1;
  FolderViewOptions = CDefView::_GetFolderViewOptions((CDefView *)this);
  v5 = 1;
  if ( (int)IUnknown_GetClassID(this[75], &rguid1) < 0 )
    return 0;
  if ( IsEqualGUID(&rguid1, &stru_18072FD10)
    || IsEqualGUID(&rguid1, &CLSID_AddNewAppFolder)
    || IsEqualGUID(&rguid1, &CLSID_AppUpdateFolder)
    || IsEqualGUID(&rguid1, &CLSID_ChgRemoveAppFolder) )
  {
    v5 = 0;
  }
  if ( !v5
    || (CDefView::_GetViewFlags(this) & 0x100) != 0
    || (FolderViewOptions & 1) != 0
    || (FolderViewOptions & 2) != 0
    || (FolderViewOptions & 4) != 0
    || (FolderViewOptions & 8) != 0
    || (FolderFlags & 0x40000) != 0
    || (FolderFlags & 0x2000000) != 0
    || (FolderFlags & 0x4000000) != 0
    || (FolderFlags & 0x800) != 0 )
  {
    return 0;
  }
  return v3;
}
