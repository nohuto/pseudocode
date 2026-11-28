/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ @ 0x18049E450
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CSaveControlsModuleInner *this)
{
  SafeRelease<IUnknown>((__int64 *)this + 25);
  DirectUI::Element::OnDestroy(this);
}
