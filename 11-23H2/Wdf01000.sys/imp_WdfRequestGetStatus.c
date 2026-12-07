/*
 * XREFs of imp_WdfRequestGetStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?GetStatus@FxRequest@@QEAAJXZ
 */

__int64 __fastcall imp_WdfRequestGetStatus(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFREQUEST__ *Request)
{
  __int64 v2; // rdx
  unsigned __int8 v3; // r8
  FxRequest *pRequest; // [rsp+30h] [rbp+8h] BYREF

  pRequest = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Request, 0x1008u, (void **)&pRequest);
  return FxRequest::GetStatus(pRequest, v2, v3);
}
