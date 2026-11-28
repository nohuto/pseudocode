/*
 * XREFs of InternetLockRequestFile @ 0x18017BA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetLockRequestFile(HINTERNET hInternet, HANDLE *lphLockRequestInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
