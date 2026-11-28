/*
 * XREFs of CryptMsgUpdate @ 0x180159300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptMsgUpdate(HCRYPTMSG hCryptMsg, const BYTE *pbData, DWORD cbData, BOOL fFinal)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
