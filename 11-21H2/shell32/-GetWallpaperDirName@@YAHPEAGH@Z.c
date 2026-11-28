/*
 * XREFs of ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x180567748
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x180567858 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x18056A720 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetWallpaperDirName(LPWSTR lpBuffer, signed int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPWSTR v6; // rcx
  __int64 v7; // rcx
  WCHAR *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r9
  char *v11; // r10
  WCHAR v12; // cx
  WCHAR *v13; // rcx

  v2 = a2;
  v4 = 0;
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion",
         L"WallPaperDir",
         2u,
         lpBuffer,
         a2) < 0 )
  {
    if ( GetWindowsDirectoryW(lpBuffer, v2) && (unsigned __int64)(v2 - 1) <= 0x7FFFFFFE )
    {
      v5 = v2;
      v6 = lpBuffer;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      v7 = v5 ? v2 - v5 : 0LL;
      if ( v5 )
      {
        v8 = &lpBuffer[v7];
        v9 = v2 - v7;
        if ( v2 != v7 )
        {
          v10 = 2147483646LL;
          v11 = (char *)((char *)L"\\Web\\Wallpaper" - (char *)v8);
          do
          {
            if ( !v10 )
              break;
            v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
            if ( !v12 )
              break;
            *v8 = v12;
            --v10;
            ++v8;
            --v9;
          }
          while ( v9 );
        }
        v13 = v8 - 1;
        if ( v9 )
          v13 = v8;
        *v13 = 0;
        if ( v9 )
          return 1;
      }
    }
  }
  else
  {
    return 1;
  }
  return v4;
}
