/*
 * XREFs of ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x18013A840
 * Callers:
 *     <none>
 * Callees:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008908C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBB40 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback(
        __int64 hInternet,
        DWORD_PTR dwContext,
        int dwInternetStatus,
        __int64 lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  if ( dwContext )
  {
    v6.m128i_i64[0] = dwStatusInformationLength;
    v6.m128i_i64[1] = lpvStatusInformation;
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
      &v6);
    if ( !*(_DWORD *)(dwContext + 260) && *(_BYTE *)(dwContext + 256) )
      goto LABEL_8;
  }
}
