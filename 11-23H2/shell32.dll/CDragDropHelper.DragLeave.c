/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     DAD_DragLeave
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 */

__int64 __fastcall CDragDropHelper::DragLeave(CDragDropHelper *this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)((char *)this - 8));
  SafeRelease<IDataObject>((__int64 *)this + 19);
  return 0LL;
}
