/*
 * XREFs of RemoveDirectoryW_0
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
