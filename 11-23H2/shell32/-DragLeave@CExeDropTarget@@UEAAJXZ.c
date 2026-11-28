/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180024670
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800246A4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  char *v1; // rbx

  v1 = (char *)(this + 71);
  RemoveDescriptionFromDataObject(this[71], (unsigned __int16)g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}
