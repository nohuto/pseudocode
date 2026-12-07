/*
 * XREFs of ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 * Callees:
 *     ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?GetCheckboxInnerAlign@CheckboxElement@@QEAA?AW4CHECKBOX_ALIGN@@XZ
 */

__int64 __fastcall CheckboxElement::_CreateAndAddGlyph(CheckboxElement *this)
{
  int v2; // ebx
  __int64 v3; // rdi
  unsigned int CheckboxInnerAlign; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = DirectUI::CreateAndInit<CheckboxButtonElement,int>((__int64)this, (__int64)this, 0LL, &v6);
  if ( v2 >= 0 )
  {
    v3 = v6;
    v2 = DirectUI::Element::SetID(v6, (__int64)L"CBE_Glyph");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add((__int64)this, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetActive(v3, 0LL), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0LL), v2 < 0)
      || (CheckboxInnerAlign = CheckboxElement::GetCheckboxInnerAlign((__int64)this),
          v2 = DirectUI::Element::SetContentAlign(v3, CheckboxInnerAlign),
          v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0LL);
    }
    else
    {
      *((_QWORD *)this + 29) = v3;
    }
  }
  return (unsigned int)v2;
}
