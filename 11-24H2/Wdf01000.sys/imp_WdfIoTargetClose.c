/*
 * XREFs of imp_WdfIoTargetClose
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qDqD
 */

void __fastcall imp_WdfIoTargetClose(_WDF_DRIVER_GLOBALS *DriverGlobals, unsigned __int64 IoTarget, unsigned int a3)
{
  __int64 v4; // rcx
  FxIoTargetRemote *flags; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  FxIoTargetRemote_vtbl *v7; // rax
  unsigned __int8 v8; // dl
  unsigned __int16 v9; // r9
  KIRQL CurrentIrql; // al
  _GUID *traceGuid; // [rsp+20h] [rbp-48h]
  FxIoTargetRemote **p_pTarget; // [rsp+50h] [rbp-18h] BYREF
  __int16 v13; // [rsp+58h] [rbp-10h]
  __int16 v14; // [rsp+5Ah] [rbp-Eh]
  int v15; // [rsp+5Ch] [rbp-Ch]
  FxIoTargetRemote *pTarget; // [rsp+78h] [rbp+10h] BYREF

  if ( !IoTarget )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1201uLL);
  }
  LOWORD(v4) = 0;
  flags = (FxIoTargetRemote *)(~IoTarget & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (IoTarget & 1) != 0 )
  {
    v4 = LOWORD(flags->__vftable);
    flags = (FxIoTargetRemote *)((char *)flags - v4);
  }
  if ( flags->m_Type == 4609 )
  {
    pTarget = flags;
  }
  else
  {
    pTarget = 0LL;
    p_pTarget = &pTarget;
    v14 = v4;
    v15 = 0;
    v7 = flags->__vftable;
    v13 = 4609;
    if ( v7->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pTarget) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v8, a3, v9, traceGuid, (const void *)IoTarget, 0x1201u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, IoTarget, 0x1201uLL);
    }
  }
  m_Globals = pTarget->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x18u, (_GUID *)WPP_FxIoTargetAPI_cpp_Traceguids, (const void *)IoTarget);
  }
  if ( m_Globals->FxVerifierOn && (CurrentIrql = KeGetCurrentIrql()) != 0 )
  {
    WPP_IFR_SF_dd(m_Globals, 2u, 0x12u, 0xAu, (_GUID *)WPP_fxverifier_h_Traceguids, CurrentIrql, 0);
    FxVerifierDbgBreakPoint(m_Globals);
  }
  else
  {
    FxIoTargetRemote::Close(pTarget, 2, a3);
  }
}
