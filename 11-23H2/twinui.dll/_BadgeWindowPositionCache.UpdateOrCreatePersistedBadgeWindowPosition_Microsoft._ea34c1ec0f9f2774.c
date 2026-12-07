/*
 * XREFs of _BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_Microsoft::WRL::ComPtr_IApplicationView____::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_Microsoft::WRL::ComPtr_IApplicationView____::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 72),
                            (void *)0xA2,
                            (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                            a4);
  return 0LL;
}
