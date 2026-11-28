/*
 * XREFs of ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x18058396C
 * Callers:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1805827E0 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ @ 0x180584AC0 (-_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ.c)
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x180584BA8 (-_CreateAndAddLabel@CheckboxElement@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CheckboxElement::Initialize(CheckboxElement *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // ebx
  struct DirectUI::Value *v5; // rbx
  const struct DirectUI::PropertyInfo *v6; // rax
  struct DirectUI::Value *v8; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  v4 = DirectUI::AccessibleButton::Initialize(this, a2, a3);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = DirectUI::BorderLayout::Create(0, 0LL, &v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp();
      v4 = DirectUI::Element::_SetValue(this, v6, 1, v5, 1);
      if ( v4 >= 0 )
      {
        v4 = CheckboxElement::_CreateAndAddGlyph(this);
        if ( v4 >= 0 )
          v4 = CheckboxElement::_CreateAndAddLabel(this);
      }
    }
    CValuePtr::Release(&v8);
  }
  return (unsigned int)v4;
}
