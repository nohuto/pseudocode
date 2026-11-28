/*
 * XREFs of ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x180236260
 * Callers:
 *     ?OnShowRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180237BC0 (-OnShowRequested@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 * Callees:
 *     ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x180235970 (-IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1802362B8 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceHome(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  if ( a2 && CPenWorkspaceExperienceManager::IsPowerPointPresenting(this) )
    return 0LL;
  *((_BYTE *)this + 652) = a2 != 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           this,
           0LL,
           _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0]);
}
