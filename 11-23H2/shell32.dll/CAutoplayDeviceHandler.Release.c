/*
 * XREFs of ?Release@CAutoplayDeviceHandler@@UEAAKXZ
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z
 *     CAutoplayDeviceHandler_CreateInstance
 * Callees:
 *     ??1CAutoplayDeviceHandler@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CAutoplayDeviceHandler::Release(CAutoplayDeviceHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAutoplayDeviceHandler::~CAutoplayDeviceHandler(this);
    operator delete(this);
  }
  return v2;
}
