/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801CDDB0
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1805238D0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x1801CE07A (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1803F7764 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1805187FC (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x18051885C (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x180518980 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x180518AA0 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 */

void __fastcall HWNDFloat::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const WCHAR *AccName; // rax
  HWND Focus; // rax
  HWND v11; // rcx
  struct DirectUI::Value *v12; // [rsp+30h] [rbp-38h] BYREF

  if ( this[26] )
  {
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontFaceProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontSizeProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontWeightProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontStyleProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontQualityProp) )
    {
      HWNDFloat::ResetFont((HWNDFloat *)this);
      HWNDFloat::SyncFont((HWNDFloat *)this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::BackgroundProp) )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ContentProp) )
    {
      HWNDFloat::SyncText((HWNDFloat *)this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::VisibleProp) )
    {
      HWNDFloat::SyncVisible((HWNDFloat *)this, 1);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::AccNameProp) && this[29] )
    {
      v12 = 0LL;
      AccName = DirectUI::Element::GetAccName((DirectUI::Element *)this, &v12);
      SetWindowTextW(this[29], AccName);
      DirectUI::Value::Release(v12);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp() && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
    {
      Focus = GetFocus();
      v11 = this[26];
      if ( Focus != v11 && !IsChild(v11, Focus) )
        SetFocus(this[26]);
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
    DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
