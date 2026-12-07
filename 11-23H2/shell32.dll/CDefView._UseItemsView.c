/*
 * XREFs of ?_UseItemsView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CDefView::_UseItemsView(CDefView *this)
{
  int FolderFlags; // ebx
  unsigned int v3; // esi
  char FolderViewOptions; // di
  int v5; // ebp
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169));
  v3 = 1;
  FolderViewOptions = CDefView::_GetFolderViewOptions(this);
  v5 = 1;
  if ( (int)IUnknown_GetClassID(*((_QWORD *)this + 75), (__int64)v7) < 0 )
  {
    return 0;
  }
  if ( IsEqualGUID(v7, qword_18072FE90)
    || IsEqualGUID(v7, &CLSID_AddNewAppFolder)
    || IsEqualGUID(v7, &CLSID_AppUpdateFolder)
    || IsEqualGUID(v7, &CLSID_ChgRemoveAppFolder) )
  {
    v5 = 0;
  }
  if ( !v5
    || (CDefView::_GetViewFlags((__int64)this) & 0x100) != 0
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
