/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x180577DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDropTarget *this)
{
  SafeRelease<IDataObject>((__int64 *)this + 7);
  return 0LL;
}
