/*
 * XREFs of ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1800411F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003FF9C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053FE8 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback(
        __int64 hInternet,
        DWORD_PTR dwContext,
        DWORD dwInternetStatus,
        __int64 lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( dwContext )
  {
    v6[0] = dwStatusInformationLength;
    v6[1] = lpvStatusInformation;
    if ( !lpvStatusInformation && dwStatusInformationLength )
    {
      _o_terminate(hInternet, dwContext);
      __debugbreak();
LABEL_8:
      Microsoft::Diagnostics::HttpRequest::Destroy((Microsoft::Diagnostics::HttpRequest *)dwContext);
      return;
    }
    Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
      (Microsoft::Diagnostics::HttpRequest *)dwContext,
      hInternet,
      dwInternetStatus,
      v6);
    if ( !*(_DWORD *)(dwContext + 260) && *(_BYTE *)(dwContext + 256) )
      goto LABEL_8;
  }
}
