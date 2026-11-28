/*
 * XREFs of ?v_Cancel@CTextPropertyControl@@EEAAXXZ @ 0x1803E6040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTextPropertyControl::v_Cancel(HWND *this)
{
  CTextPropertyControl::_SetEditText((CTextPropertyControl *)this, this[15]);
}
