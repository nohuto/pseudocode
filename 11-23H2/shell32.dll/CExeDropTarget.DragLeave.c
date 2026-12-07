/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 71);
  RemoveDescriptionFromDataObject(this[71], g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}
