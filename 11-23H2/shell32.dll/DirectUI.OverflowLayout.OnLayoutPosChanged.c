/*
 * XREFs of ?OnLayoutPosChanged@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@0HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::OverflowLayout::OnLayoutPosChanged(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        int a5)
{
  if ( a3 == *((struct DirectUI::Element **)this + 5) )
  {
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( a5 == 4 )
  {
    *((_QWORD *)this + 5) = a3;
  }
  DirectUI::Layout::OnLayoutPosChanged(this, a2, a3, a4, a5);
}
