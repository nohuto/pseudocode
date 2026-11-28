/*
 * XREFs of SetFileAttributesW_0 @ 0x1800F05CC
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1806886D8 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x180688750 (_anonymous_namespace_--Remover--DeleteFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
