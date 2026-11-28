/*
 * XREFs of AcquireCredentialsHandleA @ 0x1800A5B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SECURITY_STATUS __stdcall AcquireCredentialsHandleA(
        LPSTR pszPrincipal,
        LPSTR pszPackage,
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
