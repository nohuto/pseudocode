/*
 * XREFs of ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$6
 * Callees:
 *     ?clear@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAXXZ
 */

__int64 __fastcall std::list<ViewSizePair>::~list<ViewSizePair>(__int64 *a1)
{
  std::list<ViewSizeConstraintsPair>::clear((__int64)a1);
  return operator delete(*a1);
}
