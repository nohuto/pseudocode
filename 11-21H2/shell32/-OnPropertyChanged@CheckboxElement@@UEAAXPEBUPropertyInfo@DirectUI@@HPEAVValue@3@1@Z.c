/*
 * XREFs of ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804EA100
 * Callers:
 *     <none>
 * Callees:
 *     ElementSetValue @ 0x1804E9620 (ElementSetValue.c)
 *     ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ @ 0x1804E9A50 (-GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ.c)
 *     ?SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z @ 0x1804EAB88 (-SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z.c)
 *     ?SetShowFocusRectOnKeywithin@CheckboxContentElement@@QEAAJ_N@Z @ 0x1804EAE40 (-SetShowFocusRectOnKeywithin@CheckboxContentElement@@QEAAJ_N@Z.c)
 *     ?_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z @ 0x1804EBD58 (-_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z.c)
 */

void __fastcall CheckboxElement::OnPropertyChanged(
        DirectUI::Element **this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  CheckboxButtonElement *v9; // rbx
  bool Bool; // al
  DirectUI::Element *v11; // rbx
  const struct DirectUI::PropertyInfo *v12; // rax
  unsigned int Int; // eax
  CheckboxContentElement *v14; // rbx
  bool v15; // al

  if ( a2 == (wchar_t **)DirectUI::Element::ClassProp() && ((_DWORD)a2[1] & 3) == a3 )
  {
    ElementSetValue(this[29], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
    ElementSetValue(this[30], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
  }
  else if ( a2 == (wchar_t **)DirectUI::Element::MouseWithinProp() && ((_DWORD)a2[1] & 3) == a3 )
  {
    if ( CheckboxElement::GetShowMouseFocusedOnMouseWithin((CheckboxElement *)this) )
    {
      v9 = this[29];
      Bool = DirectUI::Value::GetBool(a5);
      CheckboxButtonElement::SetCheckboxElementMouseWithin(v9, Bool);
    }
  }
  else if ( a2 == &off_18062BF48 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v11 = this[29];
    v12 = DirectUI::Element::ContentAlignProp();
    DirectUI::Element::SetValue(v11, v12, 1, a5);
  }
  else if ( a2 == &off_18062BF78 && ((_DWORD)a2[1] & 3) == a3 )
  {
    Int = DirectUI::Value::GetInt(a5);
    CheckboxElement::_SetCheckedState(this, Int);
  }
  else if ( a2 == &off_18062BFA8 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v14 = this[30];
    v15 = DirectUI::Value::GetBool(a5);
    CheckboxContentElement::SetShowFocusRectOnKeywithin(v14, v15);
  }
  else if ( a2 == &off_18062BFD8 && ((_DWORD)a2[1] & 3) == a3 )
  {
    this[32] = (DirectUI::Element *)DirectUI::Value::GetString(a5);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(
    (DirectUI::AccessibleButton *)this,
    (const struct DirectUI::PropertyInfo *)a2,
    a3,
    a4,
    a5);
}
