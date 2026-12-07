/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     __security_check_cookie
 *     ILCreateFromPathEx
 *     memset_0
 *     SHGetPathFromIDListEx
 */

void __fastcall CISFBand::_FixupAppDataDirectory(LPVOID *this)
{
  WCHAR *v2; // rcx
  const WCHAR *v3; // rdi
  __int64 v4; // rdx
  PWSTR v5; // rax
  PWSTR v6; // rbx
  LPITEMIDLIST v7; // rbx
  SFGAOF *v8; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST v9; // [rsp+30h] [rbp-D0h] BYREF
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
      {
        return;
      }
      v3 = v5 + 17;
      if ( v5[17] == 92 )
      {
        v3 = v5 + 18;
      }
      else if ( *v3 )
      {
        goto LABEL_9;
      }
      LODWORD(v8) = 260;
      if ( (int)SHGetFolderPathEx((__int64)&FOLDERID_RoamingAppData, 0LL, 0LL, (__int64)pszPathOut, (__int64)v8) >= 0 )
      {
        PathCchCombine(pszPathOut, 0x104uLL, pszPathOut, v3);
        if ( PathFileExistsW(pszPathOut) )
        {
          v9 = 0LL;
          ILCreateFromPathEx(pszPathOut, v4, 2, &v9, 0LL);
          v7 = v9;
          if ( v9 )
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
