/*
 * XREFs of AuthzFreeHandle @ 0x180154B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzFreeHandle(AUTHZ_ACCESS_CHECK_RESULTS_HANDLE hAccessCheckResults)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
