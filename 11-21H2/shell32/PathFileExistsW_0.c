/*
 * XREFs of PathFileExistsW_0 @ 0x18010C74A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1805E9908 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
