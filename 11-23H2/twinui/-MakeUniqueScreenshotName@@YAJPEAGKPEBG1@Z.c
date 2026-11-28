/*
 * XREFs of ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18015E064
 * Callers:
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x18015FDB0 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5C4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C030 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058BF0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18008B100 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

__int64 __fastcall MakeUniqueScreenshotName(char *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  unsigned __int16 *v9; // r14
  __int64 v10; // rsi
  unsigned int v11; // eax
  int i; // edi
  unsigned int v14; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  v14 = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    (const WCHAR *)L"ScreenshotIndex",
    &v14);
  v7 = StringCchCopyW((char *)pszPath, 260LL, a4);
  if ( v7 >= 0 )
  {
    v7 = PathCchAddBackslash(pszPath, 0x104uLL);
    if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( pszPath[v8] );
      v9 = (unsigned __int16 *)&pszPath[v8];
      v10 = 260 - v8;
      v11 = v14;
      v7 = -2147467259;
      for ( i = 0; i < 10000; ++i )
      {
        if ( v7 >= 0 )
          break;
        if ( !v11 )
          v11 = 1;
        v14 = v11;
        if ( (int)StringCchPrintfW(v9, v10, a3, v11) >= 0 && !(unsigned int)PathFileExistsForUniqueName(pszPath) )
          v7 = StringCchCopyW(a1, 260LL, (char *)pszPath);
        v11 = ++v14;
      }
      v15 = v11;
      _RegSetKeyValueWithSDDL(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        (const WCHAR *)L"ScreenshotIndex",
        4u,
        (BYTE *)&v15,
        4u);
    }
  }
  return (unsigned int)v7;
}
