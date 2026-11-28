/*
 * XREFs of ??1?$SimpleList@VGridWorkspaceWorker@@@@QEAA@XZ @ 0x180168F00
 * Callers:
 *     _DesktopData::GetDesktopKey_::_1_::dtor$1 @ 0x180186610 (_DesktopData--GetDesktopKey_--_1_--dtor$1.c)
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$0 @ 0x180188ED3 (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180094A58 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 */

void __fastcall SimpleList<GridWorkspaceWorker>::~SimpleList<GridWorkspaceWorker>(__int64 a1)
{
  SimpleList<GridWorkspaceWorker>::Clear(a1);
}
