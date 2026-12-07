/*
 * XREFs of ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 */

__int64 __fastcall CProperTreeHost::OnDoDefaultAccessibilityAction(CProperTreeHost *this, struct IShellItem *a2)
{
  return CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 328), a2, 1);
}
