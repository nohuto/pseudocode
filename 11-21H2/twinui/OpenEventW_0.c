/*
 * XREFs of OpenEventW_0 @ 0x1800AB11D
 * Callers:
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180438974 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
