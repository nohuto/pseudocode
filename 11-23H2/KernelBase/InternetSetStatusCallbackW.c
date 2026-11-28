/*
 * XREFs of InternetSetStatusCallbackW @ 0x1801A9740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INTERNET_STATUS_CALLBACK __stdcall InternetSetStatusCallbackW(HINTERNET hInternet, INTERNET_STATUS_CALLBACK lpfnInternetCallback)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
