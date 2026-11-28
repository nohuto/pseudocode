/*
 * XREFs of ParseWallpaperFilenameForAppcompat @ 0x1801E0800
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154250 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180155F2C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180610100 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x1800F0B4D (PathCchAppend_0.c)
 *     SHExpandEnvironmentStringsW_0 @ 0x1800F1F63 (SHExpandEnvironmentStringsW_0.c)
 *     PathFileExistsW_0 @ 0x1800F1FFA (PathFileExistsW_0.c)
 *     SHGetVirtualizedFolderPath @ 0x18064A100 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, WCHAR *a2)
{
  int appended; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-238h] BYREF

  appended = SHExpandEnvironmentStringsW_0((__int64)pszPath, (__int64)a2, 260LL);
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
    appended = SHGetVirtualizedFolderPath(a2, pszPatha);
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
