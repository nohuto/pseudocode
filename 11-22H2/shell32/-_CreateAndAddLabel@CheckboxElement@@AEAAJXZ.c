/*
 * XREFs of ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x180585488
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x18058424C (-Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18058302C (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$IsSubclassOf@VCheckboxContentElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805833E4 (--$IsSubclassOf@VCheckboxContentElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CheckboxElement::_CreateAndAddLabel(CheckboxElement *this)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  DirectUI::Element *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = DirectUI::CreateAndInit<CheckboxContentElement,int>((__int64)this, this, 0LL, &v5);
  if ( v2 >= 0 )
  {
    v3 = 0LL;
    if ( v5 && (unsigned int)IsSubclassOf<CheckboxContentElement>((__int64)v5) )
      v3 = v5;
    v2 = DirectUI::Element::SetID(v3, L"CBE_Content");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(this, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0) )
    {
      DirectUI::Element::Destroy(v5, 0);
    }
    else
    {
      *((_QWORD *)this + 30) = v3;
    }
  }
  return (unsigned int)v2;
}
