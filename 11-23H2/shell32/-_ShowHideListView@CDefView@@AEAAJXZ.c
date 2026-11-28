/*
 * XREFs of ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800A9588
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800A9A10 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800B0A24 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800D9120 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A9640 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800A9C90 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

__int64 __fastcall CDefView::_ShowHideListView(CDefView *this)
{
  __int16 FolderFlags; // ax
  int v3; // edx
  bool v5; // zf
  __int16 ViewFlags; // ax
  int v7; // eax
  HWND v8; // rcx

  if ( (*((_DWORD *)this + 180) || (unsigned int)IsAppCompatModeEnabled(3LL))
    && (FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)),
        v3 = *((_DWORD *)this + 216),
        (v3 & 0x400) == 0 && (FolderFlags & 0x1000) == 0) )
  {
    if ( (v3 & 0x40000) == 0 )
    {
      v5 = *((_QWORD *)this + 88) == 0LL;
      *((_DWORD *)this + 216) = v3 | 0x40000;
      if ( !v5 )
      {
        ViewFlags = CDefView::_GetViewFlags(this);
        SetWindowPos(*((HWND *)this + 88), 0LL, 0, 0, 0, 0, (ViewFlags & 0x400 | 0x10C0u) >> 6);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  else
  {
    v7 = *((_DWORD *)this + 216);
    if ( (v7 & 0x40000) != 0 )
    {
      v8 = (HWND)*((_QWORD *)this + 88);
      *((_DWORD *)this + 216) = v7 & 0xFFFBFFFF;
      if ( v8 )
        ShowWindow(v8, 0);
    }
  }
  return 0LL;
}
