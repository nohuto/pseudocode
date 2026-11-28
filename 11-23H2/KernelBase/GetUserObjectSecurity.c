/*
 * XREFs of GetUserObjectSecurity @ 0x1801A36F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUserObjectSecurity(
        HANDLE hObj,
        PSECURITY_INFORMATION pSIRequested,
        PSECURITY_DESCRIPTOR pSID,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
