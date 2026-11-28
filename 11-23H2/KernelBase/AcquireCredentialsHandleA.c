/*
 * XREFs of AcquireCredentialsHandleA @ 0x18009EAF0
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
