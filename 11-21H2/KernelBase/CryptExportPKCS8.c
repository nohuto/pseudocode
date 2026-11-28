/*
 * XREFs of CryptExportPKCS8 @ 0x180158F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptExportPKCS8(
        HCRYPTPROV hCryptProv,
        DWORD dwKeySpec,
        LPSTR pszPrivateKeyObjId,
        DWORD dwFlags,
        void *pvAuxInfo,
        BYTE *pbPrivateKeyBlob,
        DWORD *pcbPrivateKeyBlob)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
