/*
 * XREFs of ?GetTargetId@CFocusIndicator@@QEAAGXZ
 * Callers:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFocusIndicator::GetTargetId(CFocusIndicator *this)
{
  __int64 Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_1806E4360, 2LL, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
