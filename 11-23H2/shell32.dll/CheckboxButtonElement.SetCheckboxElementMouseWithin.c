/*
 * XREFs of ?SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckboxButtonElement::SetCheckboxElementMouseWithin(CheckboxButtonElement *this, char a2)
{
  CheckboxButtonElement *v2; // rbx
  __int64 Bool; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  v2 = this;
  LOBYTE(this) = a2;
  Bool = DirectUI::Value::CreateBool((__int64)this);
  v4 = Bool;
  if ( !Bool )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue(
         (__int64)v2,
         (__int64)CheckboxButtonElement::CheckboxElementMouseWithinProp,
         1LL,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
