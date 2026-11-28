/*
 * XREFs of GetLastError_0 @ 0x1800F08A5
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800C6D60 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180277330 (-throw_last_error@winrt@@YAXXZ.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x180687C98 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x180687D10 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x180688040 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
