/*
 * XREFs of ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 * Callees:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$IsSubclassOf@VCheckboxContentElement@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CheckboxElement::_CreateAndAddLabel(CheckboxElement *this)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = DirectUI::CreateAndInit<CheckboxContentElement,int>((__int64)this, (__int64)this, 0LL, &v5);
  if ( v2 >= 0 )
  {
    v3 = 0LL;
    if ( v5 && (unsigned int)IsSubclassOf<CheckboxContentElement>(v5) )
    {
      v3 = v5;
    }
    v2 = DirectUI::Element::SetID(v3, (__int64)L"CBE_Content");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add((__int64)this, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0LL), v2 < 0) )
    {
      DirectUI::Element::Destroy(v5, 0LL);
    }
    else
    {
      *((_QWORD *)this + 30) = v3;
    }
  }
  return (unsigned int)v2;
}
