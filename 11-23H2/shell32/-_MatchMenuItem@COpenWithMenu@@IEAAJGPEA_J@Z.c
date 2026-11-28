/*
 * XREFs of ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x1804A77DC
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1804A6040 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     MenuCharMatch @ 0x1802A42E4 (MenuCharMatch.c)
 */

__int64 __fastcall COpenWithMenu::_MatchMenuItem(HMENU *this, unsigned __int16 a2, __int64 *a3)
{
  __int64 v3; // rbx
  int v6; // r15d
  int v7; // edi
  int v8; // r14d
  int MenuItemCount; // r12d
  UINT v10; // ebp
  HMENU v11; // rcx
  int v12; // ebp
  struct _DPA *v13; // rcx
  int v14; // eax
  const WCHAR **Ptr; // rax
  int i; // ebp
  struct _DPA *v17; // rcx
  int v18; // eax
  const WCHAR **v19; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 1LL;
  v6 = -1;
  v7 = -1;
  v8 = 0;
  MenuItemCount = GetMenuItemCount(this[7]);
  v10 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      v11 = this[7];
      mii.fMask = 1;
      if ( GetMenuItemInfoW(v11, v10, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v10 >= MenuItemCount )
      {
        v12 = 0;
        goto LABEL_10;
      }
    }
    v6 = v10;
  }
  v12 = v6 + 1;
  if ( v6 + 1 < MenuItemCount )
  {
    while ( 1 )
    {
LABEL_10:
      v13 = (struct _DPA *)this[9];
      if ( v13 )
      {
        v14 = *(_DWORD *)v13;
      }
      else
      {
        v14 = 0;
        v13 = 0LL;
      }
      if ( v12 < v14 )
      {
        Ptr = (const WCHAR **)DPA_GetPtr(v13, v12);
        if ( (unsigned int)MenuCharMatch(Ptr[1], a2) )
        {
          if ( v7 != -1 )
          {
LABEL_31:
            v8 = 1;
            goto LABEL_29;
          }
          v7 = v12;
        }
      }
      if ( ++v12 >= MenuItemCount )
      {
        v8 = 0;
        break;
      }
    }
  }
  for ( i = 0; i <= v6; ++i )
  {
    v17 = (struct _DPA *)this[9];
    if ( v17 )
    {
      v18 = *(_DWORD *)v17;
    }
    else
    {
      v18 = 0;
      v17 = 0LL;
    }
    if ( i < v18 )
    {
      v19 = (const WCHAR **)DPA_GetPtr(v17, i);
      if ( (unsigned int)MenuCharMatch(v19[1], a2) )
      {
        if ( v7 != -1 )
          goto LABEL_31;
        v7 = i;
      }
    }
  }
  if ( v7 != -1 )
LABEL_29:
    v3 = (unsigned __int16)v7 | (((v8 != 0) + 2LL) << 16);
  *a3 = v3;
  return 0LL;
}
