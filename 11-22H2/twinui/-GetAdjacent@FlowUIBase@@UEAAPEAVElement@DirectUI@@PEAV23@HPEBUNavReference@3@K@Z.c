/*
 * XREFs of ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18038ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180389744 (--$IsSubclassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180389A5C (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::GetAdjacent(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  __int64 v13; // rcx

  if ( !a2 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  if ( !a4 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  if ( !*((_QWORD *)a4 + 1) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  Root = DirectUI::Element::GetRoot(a2);
  v10 = StrToID(L"UpButton");
  Descendent = DirectUI::Element::FindDescendent(Root, v10);
  v12 = Descendent;
  if ( !Descendent || DirectUI::Element::GetLayoutPos(Descendent) == -3 || ((a3 - 9) & 0xFFFFFFFC) != 0 || a3 == 10 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  v13 = *((_QWORD *)a4 + 1);
  if ( (!v13 || !(unsigned int)IsSubclassOf<QuickLinkTile>(v13)) && !element_cast<ProgressTile>(*((_QWORD *)a4 + 1)) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  return v12;
}
