/*
 * XREFs of ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800619E8
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180060710 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18007E36C (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800BB870 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180060610 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180061AF0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 */

__int64 __fastcall CDefView::_ShowHideListView(CDefView *this)
{
  __int16 FolderFlags; // ax
  int v3; // edx
  bool v5; // zf
  __int16 ViewFlags; // ax
  int v7; // eax
  HWND v8; // rcx

  if ( (*((_DWORD *)this + 166) || (unsigned int)IsAppCompatModeEnabled(3LL))
    && (FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166)),
        v3 = *((_DWORD *)this + 202),
        (v3 & 0x400) == 0 && (FolderFlags & 0x1000) == 0) )
  {
    if ( (v3 & 0x40000) == 0 )
    {
      v5 = *((_QWORD *)this + 81) == 0LL;
      *((_DWORD *)this + 202) = v3 | 0x40000;
      if ( !v5 )
      {
        ViewFlags = CDefView::_GetViewFlags((__int64)this);
        SetWindowPos(*((HWND *)this + 81), 0LL, 0, 0, 0, 0, (ViewFlags & 0x400 | 0x10C0u) >> 6);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  else
  {
    v7 = *((_DWORD *)this + 202);
    if ( (v7 & 0x40000) != 0 )
    {
      v8 = (HWND)*((_QWORD *)this + 81);
      *((_DWORD *)this + 202) = v7 & 0xFFFBFFFF;
      if ( v8 )
        ShowWindow(v8, 0);
    }
  }
  return 0LL;
}
