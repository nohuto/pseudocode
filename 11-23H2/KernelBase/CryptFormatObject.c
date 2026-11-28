/*
 * XREFs of CryptFormatObject @ 0x1801864B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptFormatObject(
        DWORD dwCertEncodingType,
        DWORD dwFormatType,
        DWORD dwFormatStrType,
        void *pFormatStruct,
        LPCSTR lpszStructType,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        void *pbFormat,
        DWORD *pcbFormat)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
