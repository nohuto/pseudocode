/*
 * XREFs of ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x1800783D0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     SHPrettyMenuForDefcm @ 0x180645FB0 (SHPrettyMenuForDefcm.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall SHCleanupSeparators(HMENU hMenu, int a2)
{
  int v2; // r15d
  int v4; // r12d
  signed int v6; // ebx
  UINT v7; // r14d
  BOOL v8; // esi
  HMENU v9; // rcx
  UINT v10; // edx
  UINT MenuItemID; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-60h] BYREF

  v2 = 1;
  v4 = 1;
  v6 = GetMenuItemCount(hMenu) - 1;
  if ( v6 > 0 )
  {
    v7 = v6 + 1;
    do
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(hMenu, v6, 1, &mii) && (mii.fType & 0x800) != 0 )
      {
        v8 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
        if ( v2 )
        {
          v9 = hMenu;
          if ( !v8 )
            goto LABEL_15;
          if ( !v4 )
          {
            DeleteMenu(hMenu, v7, 0x400u);
            v4 = v8;
            goto LABEL_6;
          }
          MenuItemID = GetMenuItemID(hMenu, v7);
          v10 = v7;
          v9 = hMenu;
          if ( MenuItemID != a2 - 3 )
LABEL_15:
            v10 = v6;
          DeleteMenu(v9, v10, 0x400u);
        }
        else
        {
          v4 = v8;
          v2 = 1;
        }
      }
      else
      {
        v2 = 0;
      }
LABEL_6:
      --v6;
      --v7;
    }
    while ( v6 > 0 );
  }
  while ( 1 )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( !GetMenuItemInfoW(hMenu, 0, 1, &mii) || (mii.fType & 0x800) == 0 )
      break;
    DeleteMenu(hMenu, 0, 0x400u);
  }
}
