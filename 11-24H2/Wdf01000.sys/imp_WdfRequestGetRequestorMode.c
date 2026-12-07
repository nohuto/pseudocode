/*
 * XREFs of imp_WdfRequestGetRequestorMode
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?GetRequestorMode@FxRequest@@QEAADXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

char __fastcall imp_WdfRequestGetRequestorMode(_WDF_DRIVER_GLOBALS *DriverGlobals, __int64 Request, unsigned int a3)
{
  __int64 v4; // rcx
  FxRequest *flags; // rbx
  FxRequest_vtbl *v7; // rax
  unsigned __int16 v8; // r9
  const _GUID *v9; // [rsp+20h] [rbp-48h]
  FxRequest **p_pRequest; // [rsp+50h] [rbp-18h] BYREF
  __int16 v11; // [rsp+58h] [rbp-10h]
  __int16 v12; // [rsp+5Ah] [rbp-Eh]
  int v13; // [rsp+5Ch] [rbp-Ch]
  FxRequest *pRequest; // [rsp+78h] [rbp+10h] BYREF

  if ( !Request )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  LOWORD(v4) = 0;
  flags = (FxRequest *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Request & 1) != 0 )
  {
    v4 = LOWORD(flags->__vftable);
    flags = (FxRequest *)((char *)flags - v4);
  }
  if ( flags->m_Type == 4104 )
  {
    pRequest = flags;
  }
  else
  {
    pRequest = 0LL;
    p_pRequest = &pRequest;
    v12 = v4;
    v13 = 0;
    v7 = flags->__vftable;
    v11 = 4104;
    if ( v7->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, Request, a3, v8, v9, (const void *)Request, 0x1008u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    flags = pRequest;
  }
  return FxRequest::GetRequestorMode(flags, Request, a3);
}
