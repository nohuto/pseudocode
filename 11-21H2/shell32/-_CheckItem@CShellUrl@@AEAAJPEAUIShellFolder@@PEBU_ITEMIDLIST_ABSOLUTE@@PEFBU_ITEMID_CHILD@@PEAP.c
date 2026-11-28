/*
 * XREFs of ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1803AC350
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD170 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800348D0 (DisplayNameOfW.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1803AC2DC (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        LPCWSTR lpString,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  int CanContinue; // r14d
  signed __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // esi
  const WCHAR *ExtensionW; // r15
  const WCHAR *v15; // rsi
  __int64 v16; // rcx
  WCHAR String[2088]; // [rsp+40h] [rbp-10A8h] BYREF

  *a5 = 0LL;
  *a7 = 0LL;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( DisplayNameOfW((__int64)a2, a4, a8, String, 0x824u) >= 0 )
    {
      v11 = (unsigned int)lstrlenW(String);
      v12 = lstrlenW(lpString);
      v13 = v12;
      if ( (_DWORD)v11 )
      {
        if ( v12 >= (unsigned int)v11
          && !StrCmpNIW(String, lpString, v11)
          && (v13 == (_DWORD)v11
           || lpString[v11] == 47
           || lpString[v11] == 92
           || (_DWORD)v11 == 3 && String[1] == 58 && String[2] == 92) )
        {
          goto LABEL_22;
        }
        v11 = PathFindExtensionW(String) - String;
        ExtensionW = PathFindExtensionW(String);
        v15 = L".cmd";
        while ( lstrcmpiW(ExtensionW, v15) )
        {
          v16 = -1LL;
          do
            ++v16;
          while ( v15[v16] );
          v15 += v16 + 1;
          if ( !*v15 )
            return (unsigned int)CanContinue;
        }
        if ( (a8 & 0x8001) != 1
          && lstrlenW(lpString) >= (int)v11
          && (lpString[(int)v11] & 0xFFDF) == 0
          && !StrCmpNIW(String, lpString, v11) )
        {
LABEL_22:
          CanContinue = 0;
          *a7 = &lpString[(unsigned int)v11];
          *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
        }
      }
    }
  }
  return (unsigned int)CanContinue;
}
