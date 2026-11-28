/*
 * XREFs of ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x180522330
 * Callers:
 *     <none>
 * Callees:
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x18004CD48 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1801CF792 (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x1801CF92C (-_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z.c)
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x1801DB83E (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1801DB97C (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::Paint(
        struct IPropertyControlBase **this,
        HDC hdc,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  unsigned int v7; // ebp
  HGDIOBJ v8; // r15
  struct IPropertyControlBase *v9; // rdi
  void (__fastcall *v10)(struct IPropertyControlBase *, _QWORD); // rbx
  bool IsRTL; // al
  DirectUI::Value *Value; // rdi
  __int16 PosFlagsFromElement; // ax
  UINT format; // ebp
  COLORREF TextColor; // ebx
  const unsigned __int16 *String; // rax
  const WCHAR *v17; // rax
  HDC v18; // rdx
  HGDIOBJ h; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::FontCache *v20; // [rsp+38h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-58h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)this, hdc, a3, a4, a5, &rc);
  v7 = 0;
  h = 0LL;
  v20 = 0LL;
  CDisplayElement::_InitFont((CDisplayElement *)this, hdc, (HFONT *)&h, &v20);
  v8 = SelectObject(hdc, h);
  if ( this[28] )
  {
    if ( !*((_DWORD *)this + 54) && DirectUI::Element::GetMouseFocused((DirectUI::Element *)this) )
      v7 = 2;
    v9 = this[28];
    v10 = *(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)v9 + 72LL);
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
    v10(v9, IsRTL ? 0x200 : 0);
    UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    (*(void (__fastcall **)(struct IPropertyControlBase *, HDC, tagRECT *, _QWORD))(*(_QWORD *)this[28] + 136LL))(
      this[28],
      hdc,
      &rc,
      v7);
  }
  else
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    if ( DirectUI::Value::GetType(Value) == 5 )
    {
      PosFlagsFromElement = GetPosFlagsFromElement((struct DirectUI::Element *)this);
      format = PropCtrlToDrawTextFlags(PosFlagsFromElement, hdc) | 0x8820;
      if ( (DirectUI::Element::GetFontStyle((DirectUI::Element *)this) & 8) != 0 )
      {
        TextColor = GetTextColor(hdc);
        String = DirectUI::Value::GetString(Value);
        DUIDrawShadowText(hdc, String, 0xFFFFFFFFLL, &rc, format, TextColor);
      }
      else
      {
        v17 = DirectUI::Value::GetString(Value);
        DrawTextW(hdc, v17, -1, &rc, format);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(hdc, v8);
  CDisplayElement::_UninitFont((CDisplayElement *)this, v18, (HFONT)h, v20);
}
