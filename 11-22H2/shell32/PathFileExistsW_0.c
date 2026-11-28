/*
 * XREFs of PathFileExistsW_0 @ 0x1800F1FFA
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1801E0800 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
