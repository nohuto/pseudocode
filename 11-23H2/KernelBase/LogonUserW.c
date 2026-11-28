/*
 * XREFs of LogonUserW @ 0x180180020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LogonUserW(
        LPCWSTR lpszUsername,
        LPCWSTR lpszDomain,
        LPCWSTR lpszPassword,
        DWORD dwLogonType,
        DWORD dwLogonProvider,
        PHANDLE phToken)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
