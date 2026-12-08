/*
 * XREFs of SHGetSetFlags
 * Callers:
 *     SHGetSetFolderCustomSettings
 * Callees:
 *     __security_check_cookie
 *     SHGetSetFolderSetting
 *     StringCchPrintfW
 */

__int64 __fastcall SHGetSetFlags(LPSHFOLDERCUSTOMSETTINGS a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  int v4; // edi
  unsigned int v7; // ebx
  __int64 v8; // r8
  size_t v10; // [rsp+30h] [rbp-58h]
  WCHAR pszSrc[8]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v12; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+60h] [rbp-28h]

  v3 = (a1->dwMask & 0x40) == 0;
  v4 = a3;
  *(_OWORD *)pszSrc = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v7 = 1;
  if ( !v3 )
  {
    if ( (_DWORD)a3 == 1 )
    {
      LODWORD(v10) = 20;
      v7 = SHGetSetFolderSetting(a2, 1, a3, (__int64)L"Flags", 0, pszSrc, v10);
      a1->dwFlags = StrToIntW(pszSrc);
    }
    else
    {
      StringCchPrintfW(pszSrc, 0x14uLL, L"%d", a1->dwFlags);
      LODWORD(v10) = 20;
      return (unsigned int)SHGetSetFolderSetting(a2, v4, v8, (__int64)L"Flags", 0, pszSrc, v10);
    }
  }
  return v7;
}
