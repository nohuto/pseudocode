/*
 * XREFs of CryptMsgControl @ 0x1801581A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptMsgControl(HCRYPTMSG hCryptMsg, DWORD dwFlags, DWORD dwCtrlType, const void *pvCtrlPara)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
