/*
 * XREFs of ??1?$SimpleList@VGridWorkspaceWorker@@@@QEAA@XZ @ 0x180168A10
 * Callers:
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$0 @ 0x180185E95 (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$0.c)
 *     _DesktopData::GetDesktopKey_::_1_::dtor$1_0 @ 0x180186910 (_DesktopData--GetDesktopKey_--_1_--dtor$1_0.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800A2E88 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 */

void __fastcall SimpleList<GridWorkspaceWorker>::~SimpleList<GridWorkspaceWorker>(__int64 a1)
{
  SimpleList<GridWorkspaceWorker>::Clear(a1);
}
