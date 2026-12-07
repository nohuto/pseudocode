/*
 * XREFs of ParseWallpaperFilenameForAppcompat
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     PathCchAppend_0
 *     PathFileExistsW_0
 *     SHExpandEnvironmentStringsW_0
 *     SHGetVirtualizedFolderPath
 */

__int64 __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, WCHAR *a2)
{
  int appended; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-238h] BYREF

  appended = SHExpandEnvironmentStringsW_0((__int64)pszPath, (__int64)a2, 260LL);
  if ( appended < 0 )
  {
    goto LABEL_10;
  }
  FixSlashesAndColonW((__int64)a2);
  PathRemoveFileSpecW(a2);
  FileNameW = PathFindFileNameW(pszPath);
  appended = PathCchAppend_0(a2, 0x104uLL, FileNameW);
  if ( appended < 0 )
  {
    goto LABEL_10;
  }
  if ( !PathFileExistsW_0(a2) )
  {
    PathRemoveFileSpecW(a2);
    appended = SHGetVirtualizedFolderPath(a2, (char *)pszPatha);
    if ( appended < 0 )
    {
      goto LABEL_10;
    }
    appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
    if ( appended < 0 )
    {
      goto LABEL_10;
    }
    if ( !PathFileExistsW_0(pszPatha) )
    {
      appended = -2147024894;
LABEL_10:
      *a2 = 0;
      return (unsigned int)appended;
    }
    appended = StringCchCopyW((char *)a2, 260LL, (char *)pszPatha);
    if ( appended < 0 )
    {
      goto LABEL_10;
    }
  }
  return (unsigned int)appended;
}
