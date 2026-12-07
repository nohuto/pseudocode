/*
 * XREFs of ??$check_pointer@X@winrt@@YAPEAXPEAX@Z
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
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
