/*
 * XREFs of ?OnDestroy@CAppControlsModuleInner@@UEAAXXZ @ 0x18052EFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CAppControlsModuleInner::OnDestroy(CAppControlsModuleInner *this)
{
  DirectUI::Element::RemoveListener(
    this,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SafeRelease<IUnknown>((__int64 *)this + 26);
  DirectUI::Element::OnDestroy(this);
}
