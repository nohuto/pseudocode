/*
 * XREFs of FindFirstFileW_0 @ 0x1800F0F19
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800C6D60 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW_0(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileW(lpFileName, lpFindFileData);
}
