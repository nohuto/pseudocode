/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 */

void __fastcall CDisplayElement::OnPropertyChanged(
        struct IPropertyControlBase **this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 DisplayNode; // rax

  if ( this[28] )
  {
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_1806E43F0 && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, a5);
    }
    else if ( !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseFocusedProp) || *((_DWORD *)this + 54) )
    {
      if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::DirectionProp)
        || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ContentAlignProp) )
      {
        UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
      }
      else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontStyleProp) )
      {
        UpdatePropertyFontFlagsFromElement(this[28], (struct DirectUI::Element *)this);
      }
    }
    else
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
      InvalidateGadget(DisplayNode);
    }
  }
  DirectUI::Button::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
