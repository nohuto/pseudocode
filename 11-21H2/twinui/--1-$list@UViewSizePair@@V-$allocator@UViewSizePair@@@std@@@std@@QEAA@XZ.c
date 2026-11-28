/*
 * XREFs of ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x18018A6E8
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$6 @ 0x1800DE27F (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAXXZ @ 0x180014758 (-clear@-$list@UViewSizeConstraintsPair@@V-$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAX.c)
 */

void __fastcall std::list<ViewSizePair>::~list<ViewSizePair>(void **a1)
{
  std::list<ViewSizeConstraintsPair>::clear((__int64)a1);
  operator delete(*a1);
}
