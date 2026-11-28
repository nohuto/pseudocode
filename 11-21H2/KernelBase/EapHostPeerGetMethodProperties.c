/*
 * XREFs of EapHostPeerGetMethodProperties @ 0x1800988B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall EapHostPeerGetMethodProperties(
        DWORD dwVersion,
        DWORD dwFlags,
        EAP_METHOD_TYPE *eapMethodType,
        HANDLE hUserImpersonationToken,
        DWORD dwEapConnDataSize,
        const BYTE *pbEapConnData,
        DWORD dwUserDataSize,
        const BYTE *pbUserData,
        EAP_METHOD_PROPERTY_ARRAY *pMethodPropertyArray,
        EAP_ERROR **ppEapError)
{
  return 127;
}
