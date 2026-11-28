/*
 * XREFs of HttpCheckDavComplianceW @ 0x1801A8CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpCheckDavComplianceW(
        LPCWSTR lpszUrl,
        LPCWSTR lpszComplianceToken,
        LPBOOL lpfFound,
        HWND hWnd,
        LPVOID lpvReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
