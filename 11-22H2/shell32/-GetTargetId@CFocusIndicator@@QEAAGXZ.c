/*
 * XREFs of ?GetTargetId@CFocusIndicator@@QEAAGXZ @ 0x180692EE0
 * Callers:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x180692DFC (-DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFocusIndicator::GetTargetId(CFocusIndicator *this)
{
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806E4240, 2, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
