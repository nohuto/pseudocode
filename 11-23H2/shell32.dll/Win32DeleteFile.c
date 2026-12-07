/*
 * XREFs of Win32DeleteFile
 * Callers:
 *     <none>
 * Callees:
 *     SHDeleteFilePidl
 */

// attributes: thunk
BOOL __stdcall Win32DeleteFile(PCWSTR pszPath)
{
  return SHDeleteFilePidl(pszPath);
}
