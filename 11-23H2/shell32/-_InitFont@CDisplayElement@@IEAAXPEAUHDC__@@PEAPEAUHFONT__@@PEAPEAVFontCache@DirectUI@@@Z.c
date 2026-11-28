/*
 * XREFs of ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1801CF792
 * Callers:
 *     ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180521CB0 (-GetContentSize@CDisplayElement@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x180522330 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1801DB640 (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::_InitFont(CDisplayElement *this, HDC hdc, HFONT *a3, struct DirectUI::FontCache **a4)
{
  struct DirectUI::FontCache *FontCache; // rax
  __int64 (__fastcall *v9)(struct DirectUI::FontCache *, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  HFONT v15; // rax
  DirectUI::Value *v16; // rcx
  __int64 v17; // rcx
  COLORREF ForegroundColor; // eax
  COLORREF v19; // ebx
  __int64 v20; // rcx
  struct DirectUI::FontCache *v21; // [rsp+40h] [rbp-68h]
  struct DirectUI::Value *v22; // [rsp+48h] [rbp-60h] BYREF

  *a3 = 0LL;
  FontCache = (struct DirectUI::FontCache *)GetFontCache();
  v21 = FontCache;
  *a4 = FontCache;
  if ( FontCache )
  {
    v9 = **(__int64 (__fastcall ***)(struct DirectUI::FontCache *, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(this);
    FontStyle = DirectUI::Element::GetFontStyle(this);
    FontWeight = DirectUI::Element::GetFontWeight(this);
    FontSize = DirectUI::Element::GetFontSize(this);
    FontFace = DirectUI::Element::GetFontFace(this, &v22);
    v15 = (HFONT)v9(v21, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    v16 = v22;
    *a3 = v15;
    DirectUI::Value::Release(v16);
  }
  if ( *a3 )
  {
    v17 = *((_QWORD *)this + 28);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17);
  }
  ForegroundColor = DUI_GetForegroundColor(this);
  v19 = ForegroundColor;
  if ( ForegroundColor != -1879048193 )
  {
    SetTextColor(hdc, ForegroundColor);
    v20 = *((_QWORD *)this + 28);
    if ( v20 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, v19);
  }
  SetBkMode(hdc, 1);
}
