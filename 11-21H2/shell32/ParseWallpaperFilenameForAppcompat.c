/*
 * XREFs of ParseWallpaperFilenameForAppcompat @ 0x1805E9908
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18055BC00 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x180563660 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x18010B2C5 (PathCchAppend_0.c)
 *     SHExpandEnvironmentStringsW_0 @ 0x18010C6B3 (SHExpandEnvironmentStringsW_0.c)
 *     PathFileExistsW_0 @ 0x18010C74A (PathFileExistsW_0.c)
 *     SHGetVirtualizedFolderPath @ 0x18059E128 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, WCHAR *a2)
{
  int appended; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-238h] BYREF

  appended = SHExpandEnvironmentStringsW_0((__int64)pszPath, a2, 260LL);
  if ( appended < 0 )
    goto LABEL_10;
  FixSlashesAndColonW(a2);
  PathRemoveFileSpecW(a2);
  FileNameW = PathFindFileNameW(pszPath);
  appended = PathCchAppend_0(a2, 0x104uLL, FileNameW);
  if ( appended < 0 )
    goto LABEL_10;
  if ( !PathFileExistsW_0(a2) )
  {
    PathRemoveFileSpecW(a2);
    appended = SHGetVirtualizedFolderPath(a2, (char *)pszPatha);
    if ( appended < 0 )
      goto LABEL_10;
    appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
    if ( appended < 0 )
      goto LABEL_10;
    if ( !PathFileExistsW_0(pszPatha) )
    {
      appended = -2147024894;
LABEL_10:
      *a2 = 0;
      return (unsigned int)appended;
    }
    appended = StringCchCopyW((char *)a2, 260LL, (char *)pszPatha);
    if ( appended < 0 )
      goto LABEL_10;
  }
  return (unsigned int)appended;
}
