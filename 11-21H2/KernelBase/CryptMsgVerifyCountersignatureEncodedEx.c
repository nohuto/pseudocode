/*
 * XREFs of CryptMsgVerifyCountersignatureEncodedEx @ 0x180159330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptMsgVerifyCountersignatureEncodedEx(
        HCRYPTPROV_LEGACY hCryptProv,
        DWORD dwEncodingType,
        PBYTE pbSignerInfo,
        DWORD cbSignerInfo,
        PBYTE pbSignerInfoCountersignature,
        DWORD cbSignerInfoCountersignature,
        DWORD dwSignerType,
        void *pvSigner,
        DWORD dwFlags,
        void *pvExtra)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
