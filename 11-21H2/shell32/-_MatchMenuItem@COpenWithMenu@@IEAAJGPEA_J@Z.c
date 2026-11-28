/*
 * XREFs of ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x180422B1C
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1804215F0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     MenuCharMatch @ 0x180261AE4 (MenuCharMatch.c)
 */

__int64 __fastcall COpenWithMenu::_MatchMenuItem(HMENU *this, unsigned __int16 a2, __int64 *a3)
{
  __int64 v3; // rbx
  int v7; // r14d
  int v8; // esi
  signed int v9; // ebp
  unsigned int v10; // edi
  int MenuItemCount; // r15d
  HMENU v12; // rcx
  int v13; // ebp
  struct _DPA *v14; // rcx
  int v15; // eax
  const WCHAR **Ptr; // rax
  int i; // ebp
  struct _DPA *v18; // rcx
  const WCHAR **v19; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 1LL;
  v7 = -1;
  v8 = -1;
  v9 = 0;
  v10 = 1;
  MenuItemCount = GetMenuItemCount(this[7]);
  if ( MenuItemCount <= 0 )
  {
LABEL_9:
    v13 = v7 + 1;
    goto LABEL_10;
  }
  do
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    v12 = this[7];
    mii.fMask = 1;
    if ( GetMenuItemInfoW(v12, v9, 1024, &mii) && SLOBYTE(mii.fState) < 0 )
    {
      v7 = v9;
      goto LABEL_9;
    }
    ++v9;
  }
  while ( v9 < MenuItemCount );
  v13 = 0;
  do
  {
    v14 = (struct _DPA *)this[9];
    if ( v14 )
      v15 = *(_DWORD *)v14;
    else
      v15 = 0;
    if ( v13 < v15 )
    {
      Ptr = (const WCHAR **)DPA_GetPtr(v14, v13);
      if ( MenuCharMatch(Ptr[2], a2) )
      {
        if ( v8 != -1 )
          goto LABEL_27;
        v8 = v13;
      }
    }
    ++v13;
LABEL_10:
    ;
  }
  while ( v13 < MenuItemCount );
  for ( i = 0; i <= v7; ++i )
  {
    v18 = (struct _DPA *)this[9];
    if ( v18 )
    {
      if ( i < *(_DWORD *)v18 )
      {
        v19 = (const WCHAR **)DPA_GetPtr(v18, (unsigned int)i);
        if ( MenuCharMatch(v19[2], a2) )
        {
          if ( v8 != -1 )
            goto LABEL_27;
          v8 = i;
        }
      }
    }
  }
  v10 = 0;
  if ( v8 != -1 )
LABEL_27:
    v3 = (unsigned __int16)v8 | ((v10 + 2LL) << 16);
  *a3 = v3;
  return 0LL;
}
