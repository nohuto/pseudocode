/*
 * XREFs of ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ??$IsSubclassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z
 */

struct DirectUI::Element *__fastcall FlowUIBase::GetAdjacent(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 Root; // rbx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h]

  if ( !a2
    || !a4
    || !*((_QWORD *)a4 + 1)
    || (Root = DirectUI::Element::GetRoot((__int64)a2),
        v10 = StrToID((__int64)L"UpButton"),
        Descendent = DirectUI::Element::FindDescendent(Root, v10),
        (v12 = Descendent) == 0)
    || (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) == -3
    || ((a3 - 9) & 0xFFFFFFFC) != 0
    || a3 == 10
    || ((v13 = *((_QWORD *)a4 + 1)) == 0 || !(unsigned int)IsSubclassOf<QuickLinkTile>(v13))
    && !element_cast<ProgressTile>(*((_QWORD *)a4 + 1)) )
  {
    LODWORD(v15) = a5;
    return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent((__int64)this, (__int64)a2, a3, (__int64)a4, v15);
  }
  return (struct DirectUI::Element *)v12;
}
