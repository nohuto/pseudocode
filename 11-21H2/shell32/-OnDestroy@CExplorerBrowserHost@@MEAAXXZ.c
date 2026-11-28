/*
 * XREFs of ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x1804A3C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x1804A39C0 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 */

void __fastcall CExplorerBrowserHost::OnDestroy(CExplorerBrowserHost *this)
{
  CExplorerBrowserHost::Destroy(this);
  DirectUI::HWNDHost::OnDestroy(this);
}
