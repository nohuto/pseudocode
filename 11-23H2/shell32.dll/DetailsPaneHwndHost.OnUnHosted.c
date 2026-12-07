/*
 * XREFs of ?OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ
 */

void __fastcall DetailsPaneHwndHost::OnUnHosted(DetailsPaneHwndHost *this, struct DirectUI::Element *a2)
{
  DetailsPaneHwndHost::DetachDetailsPaneView(this);
  DirectUI::HWNDHost::OnUnHosted(this, a2);
}
