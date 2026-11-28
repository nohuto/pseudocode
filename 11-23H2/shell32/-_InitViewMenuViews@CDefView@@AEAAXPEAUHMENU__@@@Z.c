/*
 * XREFs of ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F4D4
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18037A108 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 */

void __fastcall CDefView::_InitViewMenuViews(CDefView *this, HMENU hmenu)
{
  bool v3; // zf
  HMENU v5; // rcx
  UINT v6; // edx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-228h] BYREF

  v3 = (*((_DWORD *)this + 216) & 0x20000000) == 0;
  v5 = hmenu;
  if ( v3 )
  {
    v6 = 28754;
  }
  else
  {
    DeleteMenu(hmenu, 0x7071u, 0);
    v6 = 28788;
    v5 = hmenu;
  }
  DeleteMenu(v5, v6, 0);
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)) & 0x2000000) != 0 )
  {
    LoadStringW(g_hinst, 0x8002u, Buffer, 260);
    memset_0(&mii, 0, sizeof(mii));
    mii.fType = 0;
    mii.dwTypeData = Buffer;
    mii.cbSize = 80;
    mii.fMask = 16;
    SetMenuItemInfoW(hmenu, 0x704Cu, 0, &mii);
  }
  CDefView::_CheckCurrentViewMenuItem(this, hmenu);
}
