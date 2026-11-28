/*
 * XREFs of LogonUserExW @ 0x180152DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LogonUserExW(
        LPCWSTR lpszUsername,
        LPCWSTR lpszDomain,
        LPCWSTR lpszPassword,
        DWORD dwLogonType,
        DWORD dwLogonProvider,
        PHANDLE phToken,
        PSID *ppLogonSid,
        PVOID *ppProfileBuffer,
        LPDWORD pdwProfileLength,
        PQUOTA_LIMITS pQuotaLimits)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
