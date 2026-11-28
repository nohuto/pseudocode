/*
 * XREFs of ?OnGetAdjacent@TabJumpBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z @ 0x18037D750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabJumpBehavior::OnGetAdjacent(
        TabJumpBehavior *this,
        struct DirectUI::Element *a2,
        char a3,
        struct DirectUI::Element **a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  *a6 = (struct DirectUI::Element *)-1LL;
  if ( (a3 & 9) == 9 && a2 && a4 && DirectUI::Element::IsDescendent(a2, a4[1]) )
    *a6 = 0LL;
  return 0LL;
}
