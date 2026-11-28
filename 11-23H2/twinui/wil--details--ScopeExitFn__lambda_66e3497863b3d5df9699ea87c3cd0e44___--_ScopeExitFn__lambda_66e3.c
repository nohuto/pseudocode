/*
 * XREFs of wil::details::ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___::_ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___ @ 0x180220374
 * Callers:
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180220720 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 * Callees:
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1802206D0 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___::_ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    EnterpriseChromeManager::DestroyEventHooks(*(EnterpriseChromeManager **)a1);
  }
}
