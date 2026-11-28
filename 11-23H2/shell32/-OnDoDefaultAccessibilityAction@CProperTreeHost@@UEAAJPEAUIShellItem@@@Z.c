/*
 * XREFs of ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180525E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::OnDoDefaultAccessibilityAction(CProperTreeHost *this, struct IShellItem *a2)
{
  return CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 328), a2, 1u);
}
