/*
 * XREFs of OpenEventW_0 @ 0x18009CC07
 * Callers:
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18043D074 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
