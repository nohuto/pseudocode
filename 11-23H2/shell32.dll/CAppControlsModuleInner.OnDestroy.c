/*
 * XREFs of ?OnDestroy@CAppControlsModuleInner@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CAppControlsModuleInner::OnDestroy(CAppControlsModuleInner *this)
{
  DirectUI::Element::RemoveListener(
    (__int64)this,
    ((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SafeRelease<IUnknown>((__int64 *)this + 26);
  DirectUI::Element::OnDestroy((__int64)this);
}
