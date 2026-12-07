/*
 * XREFs of SetFileAttributesW_0
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory
 *     _anonymous_namespace_::Remover::DeleteFileW
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
