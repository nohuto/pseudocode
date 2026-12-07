/*
 * XREFs of imp_WdfRequestAllocateTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateTimer@FxRequestBase@@QEAAJXZ
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 */

__int64 __fastcall imp_WdfRequestAllocateTimer(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFREQUEST__ *Request)
{
  FxRequest *pRequest; // [rsp+30h] [rbp+8h] BYREF

  pRequest = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Request, 0x1008u, (void **)&pRequest);
  return FxRequestBase::CreateTimer(pRequest);
}
