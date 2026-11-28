/*
 * XREFs of CryptRetrieveObjectByUrlA @ 0x180159B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptRetrieveObjectByUrlA(
        LPCSTR pszUrl,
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
