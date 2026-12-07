/*
 * XREFs of imp_WdfRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     ?Complete@FxRequest@@QEAAJJ@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     Vf_VerifyRequestComplete
 */

void __fastcall imp_WdfRequestComplete(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFREQUEST__ *Request,
        unsigned int RequestStatus)
{
  __int64 v4; // r8
  unsigned __int16 v5; // r9
  FxRequest *v6; // rcx
  FxRequest *pRequest; // [rsp+30h] [rbp+8h] BYREF

  pRequest = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Request, 0x1008u, (void **)&pRequest);
  v6 = pRequest;
  if ( !pRequest->m_Globals->FxVerifierOn )
  {
    goto LABEL_2;
  }
  if ( (int)Vf_VerifyRequestComplete(pRequest->m_Globals, pRequest, v4) >= 0 )
  {
    v6 = pRequest;
LABEL_2:
    FxRequest::Complete(v6, RequestStatus, v4, v5);
  }
}
