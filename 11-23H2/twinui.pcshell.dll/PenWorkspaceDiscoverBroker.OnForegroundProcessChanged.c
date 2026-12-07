/*
 * XREFs of ?OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnForegroundProcessChanged@RecentAppsCache@Discover@PenWorkspace@@QEAAJKKIIIII@Z
 */

void __fastcall PenWorkspaceDiscoverBroker::OnForegroundProcessChanged(
        RTL_SRWLOCK **this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  PenWorkspace::Discover::RecentAppsCache::OnForegroundProcessChanged(this[3], a2, a3, a4, a5, a6, a7, a8);
}
