/*
 * XREFs of FindFirstUrlCacheGroup @ 0x1801A8380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall FindFirstUrlCacheGroup(
        DWORD dwFlags,
        DWORD dwFilter,
        LPVOID lpSearchCondition,
        DWORD dwSearchCondition,
        GROUPID *lpGroupId,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
