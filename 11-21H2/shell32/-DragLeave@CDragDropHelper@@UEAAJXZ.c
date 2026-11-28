/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x18029C7C0
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18029CA20 (-Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     DAD_DragLeave @ 0x1802A0570 (DAD_DragLeave.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800E3BF4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18029ECA8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CDragDropHelper::DragLeave(CDragDropHelper *this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)((char *)this - 8));
  SafeRelease<IDataObject>((__int64 *)this + 19);
  return 0LL;
}
