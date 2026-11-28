/*
 * XREFs of CryptUpdateProtectedState @ 0x1801596C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptUpdateProtectedState(
        PSID pOldSid,
        LPCWSTR pwszOldPassword,
        DWORD dwFlags,
        DWORD *pdwSuccessCount,
        DWORD *pdwFailureCount)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
