/*
 * XREFs of imp_WdfRequestFormatRequestUsingCurrentType
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

void __fastcall imp_WdfRequestFormatRequestUsingCurrentType(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Request,
        unsigned int a3)
{
  __int64 v4; // rcx
  FxRequest *flags; // rbx
  ULONG_PTR m_Irp; // r9
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  __int64 v8; // rcx
  _FX_DRIVER_GLOBALS *v9; // rax
  FxRequest_vtbl *v10; // rax
  unsigned __int8 v11; // dl
  unsigned __int16 v12; // r9
  const _GUID *v13; // [rsp+20h] [rbp-48h]
  FxRequest **p_pRequest; // [rsp+50h] [rbp-18h] BYREF
  __int16 v15; // [rsp+58h] [rbp-10h]
  __int16 v16; // [rsp+5Ah] [rbp-Eh]
  int v17; // [rsp+5Ch] [rbp-Ch]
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
    v16 = v4;
    v17 = 0;
    v10 = flags->__vftable;
    v15 = 4104;
    if ( v10->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v11, a3, v12, v13, (const void *)Request, 0x1008u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    flags = pRequest;
  }
  m_Irp = (ULONG_PTR)flags->m_Irp.m_Irp;
  m_Globals = flags->m_Globals;
  if ( !m_Irp )
  {
    FxVerifierBugCheckWorker(m_Globals, WDF_REQUEST_FATAL_ERROR, 2uLL, Request);
  }
  if ( *(char *)(m_Irp + 67) < 2 )
  {
    FxVerifierBugCheckWorker(m_Globals, WDF_REQUEST_FATAL_ERROR, 1uLL, m_Irp);
  }
  flags->m_NextStackLocationFormatted = 1;
  v8 = *(_QWORD *)(m_Irp + 184);
  *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
  *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
  *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
  *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
  *(_BYTE *)(v8 - 69) = 0;
  v9 = pRequest->m_Globals;
  if ( v9->FxVerifierOn )
  {
    if ( v9->FxVerifierIO )
    {
      FxRequestBase::SetVerifierFlags(pRequest, 128, a3);
    }
  }
}
