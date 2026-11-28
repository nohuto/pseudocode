/*
 * XREFs of CryptSIPLoad @ 0x180186960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptSIPLoad(const GUID *pgSubject, DWORD dwFlags, SIP_DISPATCH_INFO *pSipDispatch)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
