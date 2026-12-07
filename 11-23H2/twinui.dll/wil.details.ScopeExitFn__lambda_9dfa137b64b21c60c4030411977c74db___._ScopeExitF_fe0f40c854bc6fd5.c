/*
 * XREFs of wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Destroy@BackTracker@@AEAAXXZ
 */

void __fastcall wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    BackTracker::Destroy(*(BackTracker **)a1, a2, a3, a4);
  }
}
