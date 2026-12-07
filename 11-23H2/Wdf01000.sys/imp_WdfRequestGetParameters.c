/*
 * XREFs of imp_WdfRequestGetParameters
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetParameters@FxRequest@@QEAAJPEAU_WDF_REQUEST_PARAMETERS@@@Z
 *     WPP_IFR_SF_dd
 */

void __fastcall imp_WdfRequestGetParameters(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFREQUEST__ *Request,
        _WDF_REQUEST_PARAMETERS *Parameters)
{
  unsigned __int8 v4; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  int _a1; // eax
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  FxRequest *pRequest; // [rsp+50h] [rbp+8h] BYREF

  pRequest = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Request, 0x1008u, (void **)&pRequest);
  m_Globals = pRequest->m_Globals;
  if ( !Parameters )
  {
    FxVerifierNullBugCheck(pRequest->m_Globals, retaddr);
  }
  _a1 = Parameters->Size;
  if ( (_WORD)_a1 == 40 )
  {
    FxRequest::GetParameters(pRequest, Parameters, v4);
  }
  else
  {
    WPP_IFR_SF_dd(m_Globals, 2u, 0x10u, 0x39u, WPP_FxRequestApi_cpp_Traceguids, _a1, 40);
    FxVerifierDbgBreakPoint(m_Globals);
  }
}
