/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1805693E0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056913C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002548C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     Def_InitEditCommands @ 0x18002864C (Def_InitEditCommands.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     Shell_MergeMenus @ 0x180077E10 (Shell_MergeMenus.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     SHGetSetSettings @ 0x1800AAC40 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _lambda_16c53df8719282c89666fc44e0c1c168_::operator() @ 0x18012CEAC (_lambda_16c53df8719282c89666fc44e0c1c168_--operator().c)
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D2AC6 (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18037A108 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT uPosition, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  HMENU hSubMenu; // rsi
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // r8
  void *v11; // rbx
  void *v12; // rbx
  HMENU v13; // rbx
  const struct _GUID *v14; // r9
  HMENU v15; // rbx
  WCHAR *lpNewItem; // [rsp+20h] [rbp-69h]
  WCHAR *lpNewItema; // [rsp+20h] [rbp-69h]
  HMENU hMenu; // [rsp+30h] [rbp-59h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-49h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v21; // [rsp+90h] [rbp+7h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  hMenu = SHLoadPopupMenu(g_hinst, 0xD7u);
  if ( hMenu )
  {
    Def_InitEditCommands(0, hMenu, 28672, *((_QWORD *)this + 97), 1u, *((_QWORD *)this + 77));
    if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
    {
      DeleteMenu(hMenu, 0x7033u, 0);
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(hMenu, 0x7002u, 0, &mii);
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
                    31157LL,
                    v9,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItem,
                    (char *)&v21) >= 0 )
        {
          v11 = (void *)v21;
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, *(LPCWSTR *)&v21);
          LocalFree(v11);
        }
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    31158LL,
                    v10,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItema,
                    (char *)&v21) >= 0 )
        {
          v12 = (void *)v21;
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, *(LPCWSTR *)&v21);
          LocalFree(v12);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v13 = (HMENU)SHLoadMenuPopup(g_hinst, 218LL);
          if ( v13 )
          {
            SHGetSetSettings(&v21, 0x4000u, 0);
            if ( (*(_WORD *)&v21 & 0x1000) == 0 )
              CheckMenuItem(v13, 0x7402u, 8u);
            Shell_MergeMenus(hSubMenu, v13, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v13);
          }
        }
      }
    }
    else
    {
      DeleteMenu(hMenu, 0x7033u, 0);
      *(_QWORD *)&v21.uWin95Unused = this;
      *(_QWORD *)&v21 = &hMenu;
      lambda_16c53df8719282c89666fc44e0c1c168_::operator()((__int64)&v21);
    }
    CDefView::_InitViewMenu((IUnknown **)this, hMenu);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(hMenu, uPosition, 0, &mii);
      v15 = mii.hSubMenu;
      RemoveMenu(hMenu, uPosition, 0);
      DestroyMenu(hMenu);
      hMenu = v15;
    }
    else
    {
      v15 = hMenu;
    }
    return (unsigned int)Create_CDVBackgroundHMENU(v15, *((HWND *)this + 87), this, v14, a4);
  }
  return v7;
}
