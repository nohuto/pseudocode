/*
 * XREFs of CryptQueryObject @ 0x180159390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptQueryObject(
        DWORD dwObjectType,
        const void *pvObject,
        DWORD dwExpectedContentTypeFlags,
        DWORD dwExpectedFormatTypeFlags,
        DWORD dwFlags,
        DWORD *pdwMsgAndCertEncodingType,
        DWORD *pdwContentType,
        DWORD *pdwFormatType,
        HCERTSTORE *phCertStore,
        HCRYPTMSG *phMsg,
        const void **ppvContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
