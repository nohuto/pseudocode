/*
 * XREFs of ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ADB64
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1803AB730 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1803AC2DC (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD730 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseVirtualNamespace(CShellUrl *this, PCWSTR psz2, char a3)
{
  int CanContinue; // edi
  unsigned int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rbp
  WCHAR *v11; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-258h] BYREF
  struct IShellFolder v14; // [rsp+38h] [rbp-250h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-248h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( (a3 & 0x20) == 0 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= 0x27 )
          break;
        CanContinue = SHGetKnownFolderIDList(
                        *((const KNOWNFOLDERID *const *)&c_rgVirtualNamespaces + 2 * v7),
                        *((_DWORD *)&c_rgVirtualNamespaces + 4 * v7 + 2),
                        0LL,
                        &ppidl);
        if ( CanContinue >= 0 )
        {
          CanContinue = SHGetNameAndFlagsW(ppidl, 0x4001u, String, 0x104u, 0LL);
          if ( CanContinue >= 0 )
          {
            CanContinue = -2147467259;
            v8 = lstrlenW(psz2);
            v9 = lstrlenW(String);
            v10 = v9;
            if ( v8 >= v9 && !StrCmpNIW(String, psz2, v9) )
            {
              v11 = (WCHAR *)&psz2[v10];
              if ( !*v11 || *v11 == 47 || *v11 == 92 )
                CanContinue = CShellUrl::_ParseSeparator(
                                (LPWSTR *)this,
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                v11,
                                &v14,
                                0);
            }
          }
          CoTaskMemFree(ppidl);
        }
        ++v7;
      }
      while ( CanContinue < 0 );
    }
  }
  return (unsigned int)CanContinue;
}
