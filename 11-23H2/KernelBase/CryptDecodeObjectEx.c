/*
 * XREFs of CryptDecodeObjectEx @ 0x180186270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptDecodeObjectEx(
        DWORD dwCertEncodingType,
        LPCSTR lpszStructType,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        DWORD dwFlags,
        PCRYPT_DECODE_PARA pDecodePara,
        void *pvStructInfo,
        DWORD *pcbStructInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
