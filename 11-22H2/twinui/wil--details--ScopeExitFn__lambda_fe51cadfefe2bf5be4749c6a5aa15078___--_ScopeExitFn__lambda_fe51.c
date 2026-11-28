/*
 * XREFs of wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___ @ 0x1802320A4
 * Callers:
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180014F3C (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     _CPenWorkspaceExperienceManager::Hide_::_1_::dtor$0 @ 0x1800F8960 (_CPenWorkspaceExperienceManager--Hide_--_1_--dtor$0.c)
 * Callees:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180234348 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CPenWorkspaceExperienceManager::DestroyExperienceView(*(CPenWorkspaceExperienceManager **)a1);
  }
  return result;
}
