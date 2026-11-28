/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B280C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     Def_InitEditCommands @ 0x180002F50 (Def_InitEditCommands.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1802382D4 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18023E0B0 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B272C (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT uPosition, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  HMENU v8; // rdi
  HMENU hSubMenu; // r14
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // r8
  WCHAR *v12; // rbx
  WCHAR *v13; // rbx
  HMENU v14; // rbx
  const struct _GUID *v15; // r9
  HMENU v16; // rbx
  int lpNewItem; // [rsp+20h] [rbp-79h]
  int lpNewItema; // [rsp+20h] [rbp-79h]
  LPCWSTR v20[2]; // [rsp+30h] [rbp-69h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-59h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+90h] [rbp-9h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = SHLoadPopupMenu(g_hinst, 0xD7u);
  if ( v8 )
  {
    Def_InitEditCommands(0, v8, 28672, *((_QWORD *)this + 90), 1u, *((_QWORD *)this + 70));
    if ( (*((_DWORD *)this + 202) & 0x10000000) != 0 )
    {
      DeleteMenu(v8, 0x7033u, 0);
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, 0x7002u, 0, &mii);
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        DeleteMenu(mii.hSubMenu, 0x704Bu, 0);
        DeleteMenu(hSubMenu, 0x704Cu, 0);
        DeleteMenu(hSubMenu, 0x704Du, 0);
        DeleteMenu(hSubMenu, 0x7051u, 0);
        DeleteMenu(hSubMenu, 0x7052u, 0);
        CDefView::_CheckCurrentViewMenuItem(this, hSubMenu);
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    0x79B5u,
                    v10,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItem,
                    (char *)v20) >= 0 )
        {
          v12 = (WCHAR *)v20[0];
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, v20[0]);
          LocalFree(v12);
        }
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    0x79B6u,
                    v11,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItema,
                    (char *)v20) >= 0 )
        {
          v13 = (WCHAR *)v20[0];
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, v20[0]);
          LocalFree(v13);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v14 = (HMENU)SHLoadMenuPopup(g_hinst, 218LL);
          if ( v14 )
          {
            SHGetSetSettings(&v22, 0x4000u, 0);
            if ( (*(_WORD *)&v22 & 0x1000) == 0 )
              CheckMenuItem(v14, 0x7402u, 8u);
            Shell_MergeMenus(hSubMenu, v14, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v14);
          }
        }
      }
    }
    CDefView::_InitViewMenu((struct IViewSettings **)this, v8);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, uPosition, 0, &mii);
      v16 = mii.hSubMenu;
      RemoveMenu(v8, uPosition, 0);
      DestroyMenu(v8);
      v8 = v16;
    }
    return (unsigned int)Create_CDVBackgroundHMENU(v8, *((HWND *)this + 80), this, v15, a4);
  }
  return v7;
}
