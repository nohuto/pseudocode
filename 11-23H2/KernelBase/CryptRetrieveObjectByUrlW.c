/*
 * XREFs of CryptRetrieveObjectByUrlW @ 0x180187020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptRetrieveObjectByUrlW(
        LPCWSTR pszUrl,
        LPCSTR pszObjectOid,
        DWORD dwRetrievalFlags,
        DWORD dwTimeout,
        LPVOID *ppvObject,
        HCRYPTASYNC hAsyncRetrieve,
        PCRYPT_CREDENTIALS pCredentials,
        LPVOID pvVerify,
        PCRYPT_RETRIEVE_AUX_INFO pAuxInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
