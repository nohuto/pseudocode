/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1804B4210
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800E3BF4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x18022F2EC (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = (unsigned __int16)g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 6), v1);
  SafeRelease<IDataObject>((__int64 *)this + 6);
  result = 0LL;
  *((_BYTE *)this + 128) = 0;
  return result;
}
