/*
 * XREFs of EapHostPeerQueryUserBlobFromCredentialInputFields @ 0x180091520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall EapHostPeerQueryUserBlobFromCredentialInputFields(
        HANDLE hUserImpersonationToken,
        EAP_METHOD_TYPE *eapMethodType,
        DWORD dwFlags,
        DWORD dwEapConnDataSize,
        const BYTE *pbEapConnData,
        const EAP_CONFIG_INPUT_FIELD_ARRAY *pEapConfigInputFieldArray,
        DWORD *pdwUserBlobSize,
        BYTE **ppbUserBlob,
        EAP_ERROR **ppEapError)
{
  return 127;
}
