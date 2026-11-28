/*
 * XREFs of ??1?$SimpleList@VGridWorkspaceWorker@@@@QEAA@XZ @ 0x180134550
 * Callers:
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$0 @ 0x18014FD1C (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$0.c)
 *     _DesktopData::GetDesktopKey_::_1_::dtor$1_0 @ 0x180152060 (_DesktopData--GetDesktopKey_--_1_--dtor$1_0.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180095C0C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 */

void __fastcall SimpleList<GridWorkspaceWorker>::~SimpleList<GridWorkspaceWorker>(__int64 a1)
{
  SimpleList<GridWorkspaceWorker>::Clear(a1);
}
