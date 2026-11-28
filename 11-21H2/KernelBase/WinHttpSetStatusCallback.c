/*
 * XREFs of WinHttpSetStatusCallback @ 0x18017A410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

WINHTTP_STATUS_CALLBACK __stdcall WinHttpSetStatusCallback(HINTERNET hInternet, WINHTTP_STATUS_CALLBACK lpfnInternetCallback, DWORD dwNotificationFlags, DWORD_PTR dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
