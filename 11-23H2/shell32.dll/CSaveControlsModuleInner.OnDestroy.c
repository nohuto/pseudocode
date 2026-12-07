/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CSaveControlsModuleInner *this)
{
  SafeRelease<IUnknown>((__int64 *)this + 25);
  DirectUI::Element::OnDestroy((__int64)this);
}
