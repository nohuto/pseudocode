/*
 * XREFs of ?v_Cancel@CTextPropertyControl@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z
 */

void __fastcall CTextPropertyControl::v_Cancel(HWND *this)
{
  CTextPropertyControl::_SetEditText((CTextPropertyControl *)this, this[15]);
}
