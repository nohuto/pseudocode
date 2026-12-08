/*
 * XREFs of SHGetSetIconFileIndex
 * Callers:
 *     SHGetSetFolderCustomSettings
 * Callees:
 *     __security_check_cookie
 *     SHGetSetFolderSetting
 *     SHGetSetFolderSettingPath
 *     StringCchPrintfW
 */

__int64 __fastcall SHGetSetIconFileIndex(LPSHFOLDERCUSTOMSETTINGS a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v6; // esi
  unsigned int v7; // eax
  __int64 v8; // r8
  WCHAR *pszIconFile; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r8
  size_t v17; // [rsp+30h] [rbp-278h]
  size_t v18; // [rsp+30h] [rbp-278h]
  size_t v19; // [rsp+30h] [rbp-278h]
  size_t v20; // [rsp+30h] [rbp-278h]
  wchar_t v21[16]; // [rsp+40h] [rbp-268h] BYREF
  wchar_t pszDest[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  v6 = 1;
  if ( (a1->dwMask & 0x10) != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
      v7 = SHGetSetFolderSettingPath(a2, 1, a3, (__int64)L"IconResource", 0, a1->pszIconFile, a1->cchIconFile);
      pszIconFile = a1->pszIconFile;
      v6 = v7;
      if ( !v7 )
      {
        v10 = PathParseIconLocationW(pszIconFile);
LABEL_8:
        a1->iIconIndex = v10;
        return v6;
      }
      v6 = SHGetSetFolderSettingPath(a2, 1, v8, (__int64)L"IconFile", 0, pszIconFile, a1->cchIconFile);
      if ( !v6 )
      {
        LODWORD(v18) = 16;
        v6 = SHGetSetFolderSetting(a2, 1, v11, (__int64)L"IconIndex", 0, v21, v18);
        if ( v6 )
        {
          a1->iIconIndex = 0;
          return v6;
        }
        v10 = _o__wtoi((__int64)v21);
        goto LABEL_8;
      }
    }
    else if ( a1->pszIconFile )
    {
      v6 = StringCchPrintfW(pszDest, 0x104uLL, L"%s,%d");
      if ( !v6 )
      {
        LODWORD(v17) = 260;
        return (unsigned int)SHGetSetFolderSetting(a2, v3, v12, (__int64)L"IconResource", 0, pszDest, v17);
      }
    }
    else
    {
      LODWORD(v17) = 0;
      v13 = SHGetSetFolderSetting(a2, a3, a3, (__int64)L"IconResource", 0, 0LL, v17);
      LODWORD(v19) = 0;
      v6 = v13;
      SHGetSetFolderSetting(a2, v3, v14, (__int64)L"IconFile", 0, 0LL, v19);
      LODWORD(v20) = 0;
      SHGetSetFolderSetting(a2, v3, v15, (__int64)L"IconIndex", 0, 0LL, v20);
    }
  }
  return v6;
}
