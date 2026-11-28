/*
 * XREFs of PathCchAppend_0 @ 0x1800F0E4D
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1801E0C70 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
