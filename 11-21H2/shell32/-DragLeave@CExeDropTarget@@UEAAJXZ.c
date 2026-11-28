/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1803CE170
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800E3BF4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x18022F2EC (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 71);
  RemoveDescriptionFromDataObject(this[71], (unsigned __int16)g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}
