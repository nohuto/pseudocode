/*
 * XREFs of ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x180213F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic(
        HINTERNET hInternet,
        __int64 dwContext,
        int dwInternetStatus,
        __int64 lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
    dwContext,
    hInternet,
    dwInternetStatus,
    lpvStatusInformation,
    dwStatusInformationLength);
}
