/*
 * XREFs of ??$check_pointer@X@winrt@@YAPEAXPEAX@Z
 * Callers:
 *     winrt::when_any$_ResumeCoro$1_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::Streams::IRandomAccessStreamReference__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::Streams::IRandomAccessStreamReference___
 * Callees:
 *     ?throw_last_error@winrt@@YAXXZ
 */

__int64 __fastcall winrt::check_pointer<void>(__int64 a1)
{
  if ( !a1 )
  {
    winrt::throw_last_error(0LL);
  }
  return a1;
}
