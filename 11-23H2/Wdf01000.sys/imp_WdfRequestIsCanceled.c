/*
 * XREFs of imp_WdfRequestIsCanceled
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?IsCancelled@FxRequest@@QEAAEXZ
 *     Vf_VerifyWdfRequestIsCanceled
 */

unsigned __int8 __fastcall imp_WdfRequestIsCanceled(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFREQUEST__ *Request)
{
  unsigned __int8 v2; // r8
  FxRequest *v3; // rcx
  FxRequest *pRequest; // [rsp+30h] [rbp+8h] BYREF

  pRequest = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Request, 0x1008u, (void **)&pRequest);
  v3 = pRequest;
  if ( pRequest->m_Globals->FxVerifierOn )
  {
    if ( (int)Vf_VerifyWdfRequestIsCanceled(pRequest->m_Globals, pRequest, v2) < 0 )
    {
      return 0;
    }
    v3 = pRequest;
  }
  return FxRequest::IsCancelled(v3);
}
