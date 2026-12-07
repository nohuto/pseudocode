/*
 * XREFs of ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callees:
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z
 *     ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?CanSortView@CDefView@@UEAAHXZ
 *     ?IsViewSorted@CDefView@@UEAAHXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CDefView::_InitSortByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rbp
  int v5; // edi
  CDefView *v6; // rcx
  __int64 v7; // r8
  HMENU hSubMenu; // rbx
  __int64 v9; // r8
  CDefView *v10; // rcx
  int v12[4]; // [rsp+30h] [rbp-88h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v14; // [rsp+90h] [rbp-28h] BYREF

  v2 = (CDefView *)((char *)this + 400);
  v5 = 0;
  if ( (unsigned int)CDefView::CanSortView((CDefView *)((char *)this + 400)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7001u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v6, mii.hSubMenu, v7, 31490);
      CDefView::_AddColumnsToMenu(this, hSubMenu, v9, 31492);
      if ( (unsigned int)CDefView::IsViewSorted(v2) )
      {
        v12[0] = 1;
        if ( (int)CDefView::_GetFirstSortColumnIndex(this, &v14, v12) >= 0 && v14 != -31493 )
        {
          CheckMenuRadioItem(hSubMenu, 0x7B04u, 0x7BFFu, v14 + 31492, 8u);
        }
        EnableMenuItem(hSubMenu, 0x7B00u, 0);
        EnableMenuItem(hSubMenu, 0x7B01u, 0);
        LOBYTE(v5) = v12[0] != 1;
        CheckMenuRadioItem(hSubMenu, 0x7B00u, 0x7B01u, v5 + 31488, 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7B00u, 1u);
        EnableMenuItem(hSubMenu, 0x7B01u, 1u);
        CDefView::_UnCheckMenuItems(v10, hSubMenu);
      }
      if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
      {
        DeleteMenu(hSubMenu, 0x7B02u, 0);
        DeleteMenu(hSubMenu, 0x7B00u, 0);
        DeleteMenu(hSubMenu, 0x7B01u, 0);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else
  {
    EnableMenuItem(hMenu, 0x7001u, 1u);
  }
  return 1LL;
}
