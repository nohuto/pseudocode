/*
 * XREFs of AcquireCredentialsHandleW @ 0x1800A5B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SECURITY_STATUS __stdcall AcquireCredentialsHandleW(
        LPWSTR pszPrincipal,
        LPWSTR pszPackage,
        unsigned int fCredentialUse,
        void *pvLogonId,
        void *pAuthData,
        SEC_GET_KEY_FN pGetKeyFn,
        void *pvGetKeyArgument,
        PCredHandle phCredential,
        PTimeStamp ptsExpiry)
{
  return -1073741702;
}
