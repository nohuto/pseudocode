/*
 * XREFs of ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  char IsRTL; // al
  __int64 Value; // rdi
  __int16 PosFlagsFromElement; // ax
  UINT v14; // ebp
  COLORREF TextColor; // ebx
  __int64 String; // rax
  const WCHAR *v17; // rax
  HDC v18; // rdx
  __int64 format; // [rsp+20h] [rbp-78h]
  tagRECT *p_rc; // [rsp+28h] [rbp-70h]
  HGDIOBJ h; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::FontCache *v22; // [rsp+38h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-58h] BYREF

  p_rc = &rc;
  HIDWORD(format) = HIDWORD(a5);
  DirectUI::Element::Paint((__int64)this);
  v7 = 0;
  h = 0LL;
  v22 = 0LL;
  CDisplayElement::_InitFont((CDisplayElement *)this, hdc, (HFONT *)&h, &v22);
  v8 = SelectObject(hdc, h);
  if ( this[28] )
  {
    if ( !*((_DWORD *)this + 54) && (unsigned __int8)DirectUI::Element::GetMouseFocused((__int64)this) )
    {
      v7 = 2;
    }
    v9 = this[28];
    v10 = *(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)v9 + 72LL);
    IsRTL = DirectUI::Element::IsRTL((__int64)this);
    v10(v9, IsRTL != 0 ? 0x200 : 0);
    UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    (*(void (__fastcall **)(struct IPropertyControlBase *, HDC, tagRECT *, _QWORD, struct tagRECT *, tagRECT *))(*(_QWORD *)this[28] + 136LL))(
      this[28],
      hdc,
      &rc,
      v7,
      a5,
      &rc);
  }
  else
  {
    Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    if ( (unsigned int)DirectUI::Value::GetType(Value) == 5 )
    {
      PosFlagsFromElement = GetPosFlagsFromElement((struct DirectUI::Element *)this);
      v14 = PropCtrlToDrawTextFlags(PosFlagsFromElement, hdc) | 0x8820;
      if ( (DirectUI::Element::GetFontStyle((__int64)this) & 8) != 0 )
      {
        TextColor = GetTextColor(hdc);
        String = DirectUI::Value::GetString(Value);
        LODWORD(p_rc) = TextColor;
        LODWORD(format) = v14;
        DUIDrawShadowText((__int64)hdc, String, 0xFFFFFFFFLL, (__int64)&rc, format, (__int64)p_rc);
      }
      else
      {
        v17 = (const WCHAR *)DirectUI::Value::GetString(Value);
        DrawTextW(hdc, v17, -1, &rc, v14);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(hdc, v8);
  CDisplayElement::_UninitFont((CDisplayElement *)this, v18, (HFONT)h, v22);
}
