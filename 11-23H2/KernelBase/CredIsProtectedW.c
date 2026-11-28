/*
 * XREFs of CredIsProtectedW @ 0x18017EB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredIsProtectedW(LPWSTR pszProtectedCredentials, CRED_PROTECTION_TYPE *pProtectionType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
