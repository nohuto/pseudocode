/*
 * XREFs of SHGetSetFlags @ 0x180247F50
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x18019CBB0 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x18019CD26 (SHGetSetFolderSetting.c)
 *     StringCchPrintfW @ 0x18024835C (StringCchPrintfW.c)
 */

__int64 __fastcall SHGetSetFlags(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  int v4; // edi
  unsigned int v7; // ebx
  __int64 v8; // r8
  size_t v10; // [rsp+30h] [rbp-58h]
  WCHAR pszSrc[8]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v12; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+60h] [rbp-28h]

  v3 = (*(_BYTE *)(a1 + 4) & 0x40) == 0;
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
      *(_DWORD *)(a1 + 64) = StrToIntW(pszSrc);
    }
    else
    {
      StringCchPrintfW(pszSrc, 0x14uLL, L"%d", *(unsigned int *)(a1 + 64));
      LODWORD(v10) = 20;
      return (unsigned int)SHGetSetFolderSetting(a2, v4, v8, (__int64)L"Flags", 0, pszSrc, v10);
    }
  }
  return v7;
}
