/*
 * XREFs of ?OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 */

void __fastcall CSplitButton::OnListenedPropertyChanged(
        CSplitButton *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  __int64 Descendent; // rbx
  __int64 v11; // rdx

  if ( *((_DWORD *)this + 2) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Button::PressedProp) )
  {
    v8 = StrToID((__int64)L"ActionButton");
    if ( a2 == (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this - 224, v8) )
    {
      v9 = StrToID((__int64)L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent((__int64)this - 224, v9);
      LOBYTE(v11) = DirectUI::Value::GetBool((__int64)a6);
      DirectUI::Button::SetPressed(Descendent, v11);
    }
  }
}
