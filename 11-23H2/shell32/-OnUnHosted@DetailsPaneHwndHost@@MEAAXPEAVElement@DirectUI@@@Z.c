/*
 * XREFs of ?OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180127850
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x180538D24 (-DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ.c)
 */

void __fastcall DetailsPaneHwndHost::OnUnHosted(DetailsPaneHwndHost *this, struct DirectUI::Element *a2)
{
  DetailsPaneHwndHost::DetachDetailsPaneView(this);
  DirectUI::HWNDHost::OnUnHosted(this, a2);
}
