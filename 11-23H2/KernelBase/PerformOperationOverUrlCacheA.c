/*
 * XREFs of PerformOperationOverUrlCacheA @ 0x1801A98C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PerformOperationOverUrlCacheA(
        PCSTR pszUrlSearchPattern,
        DWORD dwFlags,
        DWORD dwFilter,
        GROUPID GroupId,
        PVOID pReserved1,
        PDWORD pdwReserved2,
        PVOID pReserved3,
        CACHE_OPERATOR op,
        PVOID pOperatorData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
