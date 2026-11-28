/*
 * XREFs of SaferCreateLevel @ 0x180153880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferCreateLevel(
        DWORD dwScopeId,
        DWORD dwLevelId,
        DWORD OpenFlags,
        SAFER_LEVEL_HANDLE *pLevelHandle,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
