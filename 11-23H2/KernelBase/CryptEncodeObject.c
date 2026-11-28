/*
 * XREFs of CryptEncodeObject @ 0x180186300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptEncodeObject(
        DWORD dwCertEncodingType,
        LPCSTR lpszStructType,
        const void *pvStructInfo,
        BYTE *pbEncoded,
        DWORD *pcbEncoded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
