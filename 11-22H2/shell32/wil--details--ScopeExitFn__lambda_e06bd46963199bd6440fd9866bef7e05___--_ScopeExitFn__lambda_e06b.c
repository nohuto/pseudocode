/*
 * XREFs of wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___ @ 0x18033A978
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___(
        __int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return (unsigned int)_InterlockedExchange(&dword_1808283E0, 0);
  }
  return result;
}
