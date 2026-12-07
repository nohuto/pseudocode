/*
 * XREFs of ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z
 *     ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ
 *     ?SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z
 *     ?SetShowFocusRectOnKeywithin@CheckboxContentElement@@QEAAJ_N@Z
 *     ElementSetValue
 */

void __fastcall CheckboxElement::OnPropertyChanged(
        CheckboxElement *this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v6; // rbx
  CheckboxButtonElement *v10; // rbx
  char Bool; // al
  __int64 v12; // rbx
  const struct DirectUI::PropertyInfo *v13; // rax
  int Int; // eax
  CheckboxContentElement *v15; // rbx
  char v16; // al

  v6 = a2 + 1;
  if ( a2 == (wchar_t **)DirectUI::Element::ClassProp() && (*v6 & 3) == a3 )
  {
    ElementSetValue(*((_QWORD *)this + 29), (__int64)a2, (__int64)a5, (__int64)this);
    ElementSetValue(*((_QWORD *)this + 30), (__int64)a2, (__int64)a5, (__int64)this);
  }
  else if ( a2 == (wchar_t **)DirectUI::Element::MouseWithinProp() && (*v6 & 3) == a3 )
  {
    if ( CheckboxElement::GetShowMouseFocusedOnMouseWithin(this) )
    {
      v10 = (CheckboxButtonElement *)*((_QWORD *)this + 29);
      Bool = DirectUI::Value::GetBool((__int64)a5);
      CheckboxButtonElement::SetCheckboxElementMouseWithin(v10, Bool);
    }
  }
  else if ( a2 == &off_1806DCB68 && (*v6 & 3) == a3 )
  {
    v12 = *((_QWORD *)this + 29);
    v13 = DirectUI::Element::ContentAlignProp();
    DirectUI::Element::SetValue(v12, (__int64)v13, 1LL, (__int64)a5);
  }
  else if ( a2 == &off_1806DC668 && (*v6 & 3) == a3 )
  {
    Int = DirectUI::Value::GetInt((__int64)a5);
    CheckboxElement::_SetCheckedState((__int64)this, Int);
  }
  else if ( a2 == &off_1806DC608 && (*v6 & 3) == a3 )
  {
    v15 = (CheckboxContentElement *)*((_QWORD *)this + 30);
    v16 = DirectUI::Value::GetBool((__int64)a5);
    CheckboxContentElement::SetShowFocusRectOnKeywithin(v15, v16);
  }
  else if ( a2 == &off_1806DC638 && (*v6 & 3) == a3 )
  {
    *((_QWORD *)this + 32) = DirectUI::Value::GetString((__int64)a5);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
