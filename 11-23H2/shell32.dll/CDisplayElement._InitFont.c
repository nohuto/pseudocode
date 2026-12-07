/*
 * XREFs of ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z
 * Callers:
 *     ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callees:
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDisplayElement::_InitFont(CDisplayElement *this, HDC hdc, HFONT *a3, struct DirectUI::FontCache **a4)
{
  struct DirectUI::FontCache *FontCache; // rax
  __int64 (__fastcall *v9)(struct DirectUI::FontCache *, __int64, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  __int64 FontFace; // rax
  HFONT v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  COLORREF ForegroundColor; // eax
  COLORREF v19; // ebx
  __int64 v20; // rcx
  struct DirectUI::FontCache *v21; // [rsp+40h] [rbp-68h]
  __int64 v22; // [rsp+48h] [rbp-60h] BYREF

  *a3 = 0LL;
  FontCache = (struct DirectUI::FontCache *)GetFontCache();
  v21 = FontCache;
  *a4 = FontCache;
  if ( FontCache )
  {
    v9 = **(__int64 (__fastcall ***)(struct DirectUI::FontCache *, __int64, _QWORD, _QWORD, int, int, _DWORD))FontCache;
    FontQuality = DirectUI::Element::GetFontQuality((__int64)this);
    FontStyle = DirectUI::Element::GetFontStyle((__int64)this);
    FontWeight = DirectUI::Element::GetFontWeight((__int64)this);
    FontSize = DirectUI::Element::GetFontSize((__int64)this);
    FontFace = DirectUI::Element::GetFontFace((__int64)this, (__int64)&v22);
    v15 = (HFONT)v9(v21, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    v16 = v22;
    *a3 = v15;
    DirectUI::Value::Release(v16);
  }
  if ( *a3 )
  {
    v17 = *((_QWORD *)this + 28);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17);
    }
  }
  ForegroundColor = DUI_GetForegroundColor(this);
  v19 = ForegroundColor;
  if ( ForegroundColor != -1879048193 )
  {
    SetTextColor(hdc, ForegroundColor);
    v20 = *((_QWORD *)this + 28);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, v19);
    }
  }
  SetBkMode(hdc, 1);
}
