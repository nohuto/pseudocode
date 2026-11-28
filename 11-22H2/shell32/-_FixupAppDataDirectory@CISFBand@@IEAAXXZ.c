/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180666F80
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180665490 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 */

void __fastcall CISFBand::_FixupAppDataDirectory(LPVOID *this)
{
  WCHAR *v2; // rcx
  const WCHAR *v3; // rdi
  __int64 v4; // rdx
  PWSTR v5; // rax
  PWSTR v6; // rbx
  LPITEMIDLIST v7; // rbx
  LPITEMIDLIST v8; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszSrch[20]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  if ( SHGetPathFromIDListEx((LPCITEMIDLIST)this[39], pszPath, 0x104u, 2) && !PathFileExistsW(pszPath) )
  {
    v2 = pszPath;
    wcscpy(pszSrch, L"\\Application Data");
    while ( 1 )
    {
      v5 = StrStrIW(v2, pszSrch);
      v6 = v5;
      if ( !v5 )
        return;
      v3 = v5 + 17;
      if ( v5[17] == 92 )
      {
        v3 = v5 + 18;
      }
      else if ( *v3 )
      {
        goto LABEL_9;
      }
      if ( (int)SHGetFolderPathEx(&FOLDERID_RoamingAppData, 0LL, 0LL, pszPathOut, 260) >= 0 )
      {
        PathCchCombine(pszPathOut, 0x104uLL, pszPathOut, v3);
        if ( PathFileExistsW(pszPathOut) )
        {
          v8 = 0LL;
          ILCreateFromPathEx(pszPathOut, v4, 2u, &v8, 0LL);
          v7 = v8;
          if ( v8 )
          {
            CoTaskMemFree(this[39]);
            this[39] = v7;
          }
          return;
        }
      }
LABEL_9:
      v2 = v6 + 1;
    }
  }
}
