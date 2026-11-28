/*
 * XREFs of PathCchAppend_0 @ 0x18010B2C5
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1805E9908 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
