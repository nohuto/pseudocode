/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18009FBC0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v7; // r14d
  UINT v8; // ebx
  UINT v9; // ecx
  __int64 *v10; // rdi
  __int64 v11; // r8
  WCHAR *v12; // r9
  WCHAR v13; // ax
  __int64 v14; // rax
  __int64 v15; // rsi
  int v16; // ebx
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  WCHAR v19; // ax
  char *v20; // rsi
  int j; // edi
  UINT v22; // ecx
  __int64 v23; // r8
  WCHAR *v24; // r9
  WCHAR v25; // ax
  __int64 v26; // r14
  int v27; // ebx
  __int64 v28; // rdx
  WCHAR *v29; // rax
  WCHAR v30; // cx
  __int64 v31; // rax
  __int64 v32; // rax
  int i; // [rsp+44h] [rbp-BCh]
  UINT MenuDefaultItem; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz2[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz1[64]; // [rsp+120h] [rbp+20h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int16 v40; // [rsp+2B0h] [rbp+1B0h]

  v7 = a4;
  v8 = 0;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  for ( i = 0; i < GetMenuItemCount(a2); v8 = i )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset(&mii.fMask, 0, 76);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v8, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v7 && (mii.fType & 0x800) == 0 )
    {
      v9 = mii.wID - a3;
      if ( this )
        v10 = (__int64 *)((char *)this + 16);
      else
        v10 = 0LL;
      v11 = 64LL;
      v12 = psz2;
      while ( v11 != -2147483582 )
      {
        v13 = *(WCHAR *)((char *)v12 + (char *)&pszStart - (char *)psz2);
        if ( !v13 )
          break;
        *v12++ = v13;
        if ( !--v11 )
        {
          --v12;
          break;
        }
      }
      v14 = *v10;
      *v12 = 0;
      v40 = 0;
      v15 = v9;
      v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v14 + 40))(v10, v9, 4LL);
      if ( v16 < 0 )
      {
LABEL_47:
        if ( v16 != -2147024774 )
        {
          v31 = *v10;
          pszSrc[0] = 0;
          v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v31 + 40))(
                  v10,
                  v15,
                  0LL,
                  0LL,
                  pszSrc,
                  65);
          if ( v16 >= 0 )
            SHAnsiToUnicode(pszSrc, psz2, 64);
        }
        v20 = 0LL;
      }
      else
      {
        v17 = 64LL;
        v18 = psz2;
        while ( v17 != -2147483582 )
        {
          v19 = v18[264];
          if ( !v19 )
            break;
          *v18++ = v19;
          if ( !--v17 )
          {
            v16 = -2147024774;
            *(v18 - 1) = 0;
            goto LABEL_47;
          }
        }
        v20 = 0LL;
        *v18 = 0;
        v16 = 0;
      }
      if ( !v16 )
      {
        if ( psz2[0] )
        {
          for ( j = i + 1; j < GetMenuItemCount(a2); ++j )
          {
            psz1[0] = 0;
            mii.cbSize = 80;
            memset(&mii.fMask, 0, 76);
            mii.fMask = 18;
            if ( GetMenuItemInfoW(a2, j, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v7 && (mii.fType & 0x800) == 0 )
            {
              v22 = mii.wID - a3;
              if ( this )
                v20 = (char *)this + 16;
              v23 = 64LL;
              v24 = psz1;
              while ( v23 != -2147483582 )
              {
                v25 = *(WCHAR *)((char *)v24 + (char *)&pszStart - (char *)psz1);
                if ( !v25 )
                  break;
                *v24++ = v25;
                if ( !--v23 )
                {
                  --v24;
                  break;
                }
              }
              v26 = v22;
              *v24 = 0;
              v40 = 0;
              v27 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64))(*(_QWORD *)v20 + 40LL))(v20, v22, 4LL);
              if ( v27 < 0 )
              {
LABEL_53:
                if ( v27 != -2147024774 )
                {
                  v32 = *(_QWORD *)v20;
                  pszSrc[0] = 0;
                  v27 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD, _QWORD, CHAR *, int))(v32 + 40))(
                          v20,
                          v26,
                          0LL,
                          0LL,
                          pszSrc,
                          65);
                  if ( v27 >= 0 )
                    SHAnsiToUnicode(pszSrc, psz1, 64);
                }
                v20 = 0LL;
              }
              else
              {
                v28 = 64LL;
                v29 = psz1;
                while ( v28 != -2147483582 )
                {
                  v30 = v29[200];
                  if ( !v30 )
                    break;
                  *v29++ = v30;
                  if ( !--v28 )
                  {
                    v27 = -2147024774;
                    *(v29 - 1) = 0;
                    goto LABEL_53;
                  }
                }
                v20 = 0LL;
                *v29 = 0;
                v27 = 0;
              }
              if ( !v27 && psz1[0] && !StrCmpIW(psz1, psz2) && j != MenuDefaultItem )
                DeleteMenu(a2, j--, 0x400u);
              v7 = a4;
            }
          }
        }
      }
    }
    ++i;
  }
}
