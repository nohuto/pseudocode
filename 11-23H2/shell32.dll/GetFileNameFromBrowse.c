/*
 * XREFs of GetFileNameFromBrowse
 * Callers:
 *     BrowseForIconFile
 *     SHELL32_GetFileNameFromBrowse
 * Callees:
 *     SHGetFileNameFromBrowse
 */

BOOL __stdcall GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  BOOL v7; // ebx

  v7 = 0;
  if ( !pszFilePath )
  {
    return 0;
  }
  LOBYTE(v7) = (int)SHGetFileNameFromBrowse(
                      hwnd,
                      (char *)pszFilePath,
                      cchFilePath,
                      (char *)pszWorkingDir,
                      (unsigned __int16 *)pszDefExt,
                      (unsigned __int16 *)pszFilters,
                      (unsigned __int16 *)pszTitle,
                      0) >= 0;
  return v7;
}
