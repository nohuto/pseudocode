/*
 * XREFs of ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callees:
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     memset_0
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
