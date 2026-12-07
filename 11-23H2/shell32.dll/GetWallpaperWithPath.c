/*
 * XREFs of ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 * Callees:
 *     ?GetWallpaperDirName@@YAHPEAGH@Z
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall GetWallpaperWithPath(char *a1, char *lpBuffer, int a3)
{
  size_t v3; // rsi
  unsigned int WallpaperDirName; // ebx

  v3 = a3;
  WallpaperDirName = 0;
  if ( !*(_WORD *)a1 || StrChrW((PCWSTR)a1, 0x5Cu) || StrChrW((PCWSTR)a1, 0x3Au) )
  {
    if ( (int)StringCchCopyW(lpBuffer, v3, a1) >= 0 )
    {
      return 1;
    }
  }
  else if ( (unsigned int)IsValidBitmapWallpaperType((const unsigned __int16 *)a1) )
  {
    if ( !GetWindowsDirectoryW((LPWSTR)lpBuffer, v3) )
    {
      return PathCchAppend((PWSTR)lpBuffer, v3, (PCWSTR)a1) >= 0;
    }
  }
  else
  {
    WallpaperDirName = GetWallpaperDirName((LPWSTR)lpBuffer, v3);
    if ( WallpaperDirName )
    {
      return PathCchAppend((PWSTR)lpBuffer, v3, (PCWSTR)a1) >= 0;
    }
  }
  return WallpaperDirName;
}
