/*
 * XREFs of imp_WdfRequestReuse
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Reuse@FxRequest@@QEAAJPEAU_WDF_REQUEST_REUSE_PARAMS@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall imp_WdfRequestReuse(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Request,
        _WDF_REQUEST_REUSE_PARAMS *ReuseParams)
{
  unsigned __int8 v5; // dl
  __int64 v6; // rcx
  FxRequest *flags; // rdi
  _FX_DRIVER_GLOBALS *m_Globals; // r10
  _WDF_BIND_INFO *WdfBindInfo; // rax
  unsigned int v10; // eax
  unsigned int v11; // ecx
  FxRequest_vtbl *v13; // rax
  unsigned __int16 v14; // r9
  _GUID *_a1; // [rsp+20h] [rbp-48h]
  FxRequest **p_pRequest; // [rsp+50h] [rbp-18h] BYREF
  __int16 v17; // [rsp+58h] [rbp-10h]
  __int16 v18; // [rsp+5Ah] [rbp-Eh]
  int v19; // [rsp+5Ch] [rbp-Ch]
  ULONG_PTR retaddr; // [rsp+68h] [rbp+0h]
  FxRequest *pRequest; // [rsp+78h] [rbp+10h] BYREF

  if ( !Request )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  v5 = 0;
  LOWORD(v6) = 0;
  flags = (FxRequest *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Request & 1) != 0 )
  {
    v6 = LOWORD(flags->__vftable);
    flags = (FxRequest *)((char *)flags - v6);
  }
  if ( flags->m_Type == 4104 )
  {
    pRequest = flags;
  }
  else
  {
    pRequest = 0LL;
    p_pRequest = &pRequest;
    v18 = v6;
    v19 = 0;
    v13 = flags->__vftable;
    v17 = 4104;
    if ( v13->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(
        flags->m_Globals,
        v5,
        (unsigned int)ReuseParams,
        v14,
        _a1,
        (const void *)Request,
        0x1008u,
        flags,
        flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    flags = pRequest;
  }
  m_Globals = flags->m_Globals;
  if ( !ReuseParams )
  {
    FxVerifierNullBugCheck(flags->m_Globals, retaddr);
  }
  if ( ReuseParams->Size == 24 )
  {
    WdfBindInfo = m_Globals->WdfBindInfo;
    if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
    {
      v10 = -4;
    }
    else
    {
      v10 = -2;
    }
    v11 = ReuseParams->Flags;
    if ( (v11 & v10) != 0 )
    {
      WPP_IFR_SF_DDd(m_Globals, v5, 0x10u, 0xDu, (_GUID *)WPP_FxRequestApi_cpp_Traceguids, v11, v10, -1073741811);
      return 3221225485LL;
    }
    else
    {
      return FxRequest::Reuse(flags, ReuseParams, (unsigned __int8)ReuseParams);
    }
  }
  else
  {
    WPP_IFR_SF_DDd(
      m_Globals,
      v5,
      0x10u,
      0xCu,
      (_GUID *)WPP_FxRequestApi_cpp_Traceguids,
      ReuseParams->Size,
      0x18u,
      -1073741811);
    return 3221225485LL;
  }
}
