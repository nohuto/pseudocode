/*
 * XREFs of SHPathPrepareForWriteA @ 0x1801F8420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPathPrepareForWriteA(HWND hwnd, IUnknown *punkEnableModless, LPCSTR pszPath, DWORD dwFlags)
{
  return STORAGE_SHPathPrepareForWriteA(hwnd, punkEnableModless, pszPath, dwFlags);
}
