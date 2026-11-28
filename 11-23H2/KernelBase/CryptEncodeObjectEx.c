/*
 * XREFs of CryptEncodeObjectEx @ 0x180186330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEncodeObjectEx(
        DWORD dwCertEncodingType,
        LPCSTR lpszStructType,
        const void *pvStructInfo,
        DWORD dwFlags,
        PCRYPT_ENCODE_PARA pEncodePara,
        void *pvEncoded,
        DWORD *pcbEncoded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
