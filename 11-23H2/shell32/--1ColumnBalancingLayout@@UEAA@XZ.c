/*
 * XREFs of ??1ColumnBalancingLayout@@UEAA@XZ @ 0x1805BCF44
 * Callers:
 *     ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x1805BCF80 (--_GColumnBalancingLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall ColumnBalancingLayout::~ColumnBalancingLayout(DirectUI **this, void *a2)
{
  *this = (DirectUI *)&ColumnBalancingLayout::`vftable';
  DirectUI::HFree(this[4], a2);
  DirectUI::Layout::~Layout((DirectUI::Layout *)this);
}
