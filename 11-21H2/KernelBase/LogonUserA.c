/*
 * XREFs of LogonUserA @ 0x180152D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LogonUserA(
        LPCSTR lpszUsername,
        LPCSTR lpszDomain,
        LPCSTR lpszPassword,
        DWORD dwLogonType,
        DWORD dwLogonProvider,
        PHANDLE phToken)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
