/*
 * XREFs of HttpCheckDavComplianceA @ 0x1801A8C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpCheckDavComplianceA(
        LPCSTR lpszUrl,
        LPCSTR lpszComplianceToken,
        LPBOOL lpfFound,
        HWND hWnd,
        LPVOID lpvReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
