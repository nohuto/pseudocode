/*
 * XREFs of ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803962A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801674BC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801EF208 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

void __fastcall SharableItemSelectorButton::OnPropertyChanged(
        SharableItemSelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Element *v9; // rbx
  unsigned int Color; // eax
  unsigned int v11; // ecx
  DirectUI::Element *v12; // rbx
  unsigned int v13; // eax
  DirectUI::Element *v14; // rbx
  unsigned int v15; // eax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
    && DirectUI::Value::GetBool(a5)
    && !DirectUI::TouchButton::GetPressed(this) )
  {
    v9 = (DirectUI::Element *)*((_QWORD *)this + 46);
    Color = CImmersiveColor::GetColor(0x18u);
    DirectUI::Element::SetForegroundColor(v9, Color);
    v11 = 24;
LABEL_8:
    v14 = (DirectUI::Element *)*((_QWORD *)this + 47);
    v15 = CImmersiveColor::GetColor(v11);
    DirectUI::Element::SetForegroundColor(v14, v15);
    goto LABEL_14;
  }
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) && DirectUI::Value::GetBool(a5) )
  {
    v12 = (DirectUI::Element *)*((_QWORD *)this + 46);
    v13 = CImmersiveColor::GetColor(0x19u);
    DirectUI::Element::SetForegroundColor(v12, v13);
    v11 = 25;
    goto LABEL_8;
  }
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp) && !DirectUI::Value::GetBool(a5)
    || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) && !DirectUI::Value::GetBool(a5) )
  {
    DirectUI::Element::RemoveLocalValue(
      *((DirectUI::Element **)this + 46),
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      *((DirectUI::Element **)this + 47),
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
LABEL_14:
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
