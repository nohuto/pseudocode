/*
 * XREFs of CryptDecodeObject @ 0x180158D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptDecodeObject(
        DWORD dwCertEncodingType,
        LPCSTR lpszStructType,
        const BYTE *pbEncoded,
        DWORD cbEncoded,
        DWORD dwFlags,
        void *pvStructInfo,
        DWORD *pcbStructInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
