/*
 * XREFs of CryptSIPLoad @ 0x1801594B0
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
