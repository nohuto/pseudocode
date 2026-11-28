/*
 * XREFs of ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18043CB2C
 * Callers:
 *     ?OnTaskComplete@CFolderMenu@@UEAAJIK@Z @ 0x18043B030 (-OnTaskComplete@CFolderMenu@@UEAAJIK@Z.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18043CB2C (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180036BC0 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18043CB2C (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 */

__int64 __fastcall CFolderMenu::_UpdateBackgroundTaskMenuItem(
        CFolderMenu *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4)
{
  int MenuItemCount; // r12d
  unsigned int Error; // esi
  signed int i; // ebx
  UINT v11; // edx
  HMENU v12; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-99h] BYREF
  MENUITEMINFOW v15; // [rsp+70h] [rbp-49h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  if ( MenuItemCount >= 0 )
    Error = -2147467259;
  else
    Error = ResultFromKnownLastError();
  for ( i = 0; i < MenuItemCount; ++i )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, i, 1, &mii) )
    {
      if ( mii.wID == a3 )
      {
        v15.cbSize = 80;
        memset_0(&v15.fMask, 0, 0x4CuLL);
        v15.fMask = 1;
        v11 = (a4 & 3) != 0 ? v15.fState : 0;
        v15.fState = v11;
        if ( (a4 & 4) != 0 )
        {
          v12 = (HMENU)*((_QWORD *)this + 11);
          v15.fState = a4 & 8 | v11;
          SHEnableMenuCheckMarkOrBmp(v12);
        }
        else if ( (a4 & 3) != 0 )
        {
          return Error;
        }
        SetMenuItemInfoW(a2, i, 1, &v15);
        return Error;
      }
      if ( mii.hSubMenu )
      {
        Error = CFolderMenu::_UpdateBackgroundTaskMenuItem(this, mii.hSubMenu, a3, a4);
        if ( !Error )
          return Error;
      }
    }
  }
  return Error;
}
