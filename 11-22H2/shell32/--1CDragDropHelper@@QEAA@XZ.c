/*
 * XREFs of ??1CDragDropHelper@@QEAA@XZ @ 0x1802EC088
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB7C0 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z @ 0x1801A6AA2 (--$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802EE1D8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

void __fastcall CDragDropHelper::~CDragDropHelper(CDragDropHelper *this)
{
  *(_QWORD *)this = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
  *((_QWORD *)this + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
  *((_QWORD *)this + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
  CDragDropHelper::_FreeDragData(this);
  SafeRelease<IScrollingWindow>((__int64 *)this + 4);
}
