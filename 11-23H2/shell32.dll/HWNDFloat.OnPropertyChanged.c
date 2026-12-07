/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?ResetFont@HWNDFloat@@IEAAXXZ
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ
 *     ?SyncFont@HWNDFloat@@IEAAXXZ
 *     ?SyncText@HWNDFloat@@IEAAXXZ
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z
 *     __security_check_cookie
 */

void __fastcall HWNDFloat::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const WCHAR *AccName; // rax
  HWND Focus; // rax
  HWND v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  if ( this[26] )
  {
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontFaceProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontSizeProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontWeightProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontStyleProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontQualityProp) )
    {
      HWNDFloat::ResetFont((HWNDFloat *)this);
      HWNDFloat::SyncFont(this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::BackgroundProp) )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ContentProp) )
    {
      HWNDFloat::SyncText(this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::VisibleProp) )
    {
      HWNDFloat::SyncVisible(this, 1);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::AccNameProp) && this[29] )
    {
      v12 = 0LL;
      AccName = (const WCHAR *)DirectUI::Element::GetAccName((__int64)this, (__int64)&v12);
      SetWindowTextW(this[29], AccName);
      DirectUI::Value::Release(v12);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp()
      && a3 == 1
      && (unsigned int)DirectUI::Value::GetType((__int64)a5) != -1 )
    {
      Focus = GetFocus();
      v11 = this[26];
      if ( Focus != v11 && !IsChild(v11, Focus) )
      {
        SetFocus(this[26]);
      }
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
  {
    DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
  }
}
