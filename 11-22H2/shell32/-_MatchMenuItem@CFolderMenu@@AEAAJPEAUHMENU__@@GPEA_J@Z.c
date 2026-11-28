/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x1804C3414
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804C17A0 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     MenuCharMatch @ 0x1802A4334 (MenuCharMatch.c)
 */

__int64 __fastcall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU a2, unsigned __int16 a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx
  int v7; // r13d
  int v8; // r14d
  int MenuItemCount; // r15d
  UINT v10; // esi
  __int64 v11; // rdi
  int v12; // r13d
  int v13; // esi
  UINT v14; // r13d
  const WCHAR *v15; // rcx
  int i; // [rsp+24h] [rbp-45h]
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-39h] BYREF

  v4 = 0LL;
  if ( !a4 )
    return 1LL;
  v7 = -1;
  v8 = -1;
  MenuItemCount = GetMenuItemCount(a2);
  v10 = 0;
  if ( MenuItemCount > 0 )
  {
    v11 = 1LL;
    while ( 1 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 1;
      if ( GetMenuItemInfoW(a2, v10, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v10 >= MenuItemCount )
        goto LABEL_10;
    }
    v7 = v10;
LABEL_10:
    v12 = v7 + 1;
    v13 = 0;
    for ( i = v12; ; v12 = i )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 32;
      v14 = (v13 + v12) % MenuItemCount;
      if ( GetMenuItemInfoW(a2, v14, 1024, &mii) )
      {
        if ( mii.dwItemData )
        {
          v15 = *(const WCHAR **)(mii.dwItemData + 40);
          if ( v15 )
          {
            if ( (unsigned int)MenuCharMatch(v15, a3) )
            {
              if ( v8 != -1 )
                goto LABEL_20;
              v8 = v14;
            }
          }
        }
      }
      if ( ++v13 >= MenuItemCount )
        break;
    }
    v11 = 0LL;
    if ( v8 == -1 )
      goto LABEL_21;
LABEL_20:
    v4 = (unsigned __int16)v8 | (unsigned __int64)((v11 + 2) << 16);
  }
LABEL_21:
  *a4 = v4;
  return 0LL;
}
