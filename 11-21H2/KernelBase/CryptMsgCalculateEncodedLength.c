/*
 * XREFs of CryptMsgCalculateEncodedLength @ 0x1801591E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CryptMsgCalculateEncodedLength(
        DWORD dwMsgEncodingType,
        DWORD dwFlags,
        DWORD dwMsgType,
        const void *pvMsgEncodeInfo,
        LPSTR pszInnerContentObjID,
        DWORD cbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
