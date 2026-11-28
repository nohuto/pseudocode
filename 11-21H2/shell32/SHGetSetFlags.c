/*
 * XREFs of SHGetSetFlags @ 0x1801E72DC
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801E73E0 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x1801E7558 (SHGetSetFolderSetting.c)
 *     StringCchPrintfW @ 0x1801E79B0 (StringCchPrintfW.c)
 */

__int64 __fastcall SHGetSetFlags(__int64 a1, __int64 a2, int a3)
{
  bool v3; // zf
  unsigned int v6; // ebx
  size_t v8; // [rsp+30h] [rbp-58h]
  WCHAR pszSrc[8]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h]
  __int64 v11; // [rsp+60h] [rbp-28h]

  v3 = (*(_BYTE *)(a1 + 4) & 0x40) == 0;
  *(_OWORD *)pszSrc = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = 1;
  if ( !v3 )
  {
    if ( a3 == 1 )
    {
      LODWORD(v8) = 20;
      v6 = SHGetSetFolderSetting(a2, 0, pszSrc, v8);
      *(_DWORD *)(a1 + 64) = StrToIntW(pszSrc);
    }
    else
    {
      StringCchPrintfW(pszSrc, 0x14uLL, L"%d", *(unsigned int *)(a1 + 64));
      LODWORD(v8) = 20;
      return (unsigned int)SHGetSetFolderSetting(a2, 0, pszSrc, v8);
    }
  }
  return v6;
}
