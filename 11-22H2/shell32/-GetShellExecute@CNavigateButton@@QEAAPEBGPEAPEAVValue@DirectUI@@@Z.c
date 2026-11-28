/*
 * XREFs of ?GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x180690D0C
 * Callers:
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180690FA0 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x180691150 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CNavigateButton::GetShellExecute(CNavigateButton *this, struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806E41B0, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
