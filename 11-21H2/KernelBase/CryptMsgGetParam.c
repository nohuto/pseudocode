/*
 * XREFs of CryptMsgGetParam @ 0x180159270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptMsgGetParam(HCRYPTMSG hCryptMsg, DWORD dwParamType, DWORD dwIndex, void *pvData, DWORD *pcbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
