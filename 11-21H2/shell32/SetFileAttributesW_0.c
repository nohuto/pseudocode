/*
 * XREFs of SetFileAttributesW_0 @ 0x18010AD8C
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1805DAFB4 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x1805DB02C (_anonymous_namespace_--Remover--DeleteFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
