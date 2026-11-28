/*
 * XREFs of ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x180536FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x180536CE0 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 */

void __fastcall CExplorerBrowserHost::OnDestroy(CExplorerBrowserHost *this)
{
  CExplorerBrowserHost::Destroy(this);
  DirectUI::HWNDHost::OnDestroy(this);
}
