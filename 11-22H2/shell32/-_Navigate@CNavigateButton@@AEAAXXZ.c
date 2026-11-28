/*
 * XREFs of ?_Navigate@CNavigateButton@@AEAAXXZ @ 0x1806912E4
 * Callers:
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180690FA0 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x180690D4C (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 */

void __fastcall CNavigateButton::_Navigate(struct IUnknown **this)
{
  unsigned __int8 v2; // bl
  DirectUI::Value *Value; // r14
  const unsigned __int16 *String; // rsi
  DirectUI::Value *v5; // r15
  const unsigned __int16 *v6; // rbp
  DirectUI::Value *v7; // r12
  const WCHAR *v8; // rax

  v2 = 1;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *)&off_1806E4120,
            1,
            0LL);
  if ( Value == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    String = 0LL;
  else
    String = DirectUI::Value::GetString(Value);
  v5 = DirectUI::Element::GetValue(
         (DirectUI::Element *)this,
         (const struct DirectUI::PropertyInfo *)&off_1806E4150,
         1,
         0LL);
  if ( v5 == (DirectUI::Value *)DirectUI::Value::GetUnset() )
    v6 = 0LL;
  else
    v6 = DirectUI::Value::GetString(v5);
  v7 = DirectUI::Element::GetValue(
         (DirectUI::Element *)this,
         (const struct DirectUI::PropertyInfo *)&off_1806E4180,
         1,
         0LL);
  if ( v7 == (DirectUI::Value *)DirectUI::Value::GetUnset()
    || (v8 = DirectUI::Value::GetString(v7)) == 0LL
    || StrCmpICW(v8, L"true") )
  {
    v2 = 0;
  }
  CNavigateButton::Navigate(String, v6, this[27], v2);
  DirectUI::Value::Release(Value);
  DirectUI::Value::Release(v5);
  DirectUI::Value::Release(v7);
}
