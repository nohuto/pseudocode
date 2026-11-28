/*
 * XREFs of CreateMutexW @ 0x180044CA0
 * Callers:
 *     sub_18003E8A0 @ 0x18003E8A0 (sub_18003E8A0.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  return CreateMutexExW(lpMutexAttributes, lpName, bInitialOwner, 0x1F0001u);
}
