/*
 * XREFs of OpenEventW_0
 * Callers:
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
