/*
 * XREFs of LookupAccountNameW @ 0x180180050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LookupAccountNameW(
        LPCWSTR lpSystemName,
        LPCWSTR lpAccountName,
        PSID Sid,
        LPDWORD cbSid,
        LPWSTR ReferencedDomainName,
        LPDWORD cchReferencedDomainName,
        PSID_NAME_USE peUse)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
