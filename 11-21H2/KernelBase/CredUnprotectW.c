/*
 * XREFs of CredUnprotectW @ 0x180151A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredUnprotectW(
        BOOL fAsSelf,
        LPWSTR pszProtectedCredentials,
        DWORD cchProtectedCredentials,
        LPWSTR pszCredentials,
        DWORD *pcchMaxChars)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
