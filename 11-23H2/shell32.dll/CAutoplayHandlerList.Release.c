/*
 * XREFs of ?Release@CAutoplayHandlerList@@UEAAKXZ
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??1CAutoplayHandlerList@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CAutoplayHandlerList::Release(CAutoplayHandlerList *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAutoplayHandlerList::~CAutoplayHandlerList(this);
    operator delete(this);
  }
  return v2;
}
