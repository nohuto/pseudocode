/*
 * XREFs of CredProtectW @ 0x18017EBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredProtectW(
        BOOL fAsSelf,
        LPWSTR pszCredentials,
        DWORD cchCredentials,
        LPWSTR pszProtectedCredentials,
        DWORD *pcchMaxChars,
        CRED_PROTECTION_TYPE *ProtectionType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
