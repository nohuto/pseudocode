/*
 * XREFs of imp_WdfObjectAcquireLock
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall
 *     FxGetCallbackLock
 *     WPP_IFR_SF_q
 */

void __fastcall imp_WdfObjectAcquireLock(_WDF_DRIVER_GLOBALS *DriverGlobals, void *Object)
{
  FxCallbackLock *CallbackLock; // rax
  FxCallbackLock *v4; // rbx
  _FX_DRIVER_GLOBALS *v5; // rbx
  unsigned __int8 irql; // [rsp+40h] [rbp+8h] BYREF
  FxObject *pObject; // [rsp+50h] [rbp+18h] BYREF
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+58h] [rbp+20h] BYREF

  pObject = 0LL;
  pFxDriverGlobals = 0LL;
  irql = 0;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Object,
    0x1000u,
    (void **)&pObject,
    &pFxDriverGlobals);
  CallbackLock = FxGetCallbackLock(pObject);
  v4 = CallbackLock;
  if ( !CallbackLock )
  {
    v5 = pFxDriverGlobals;
    WPP_IFR_SF_q(pFxDriverGlobals, 2u, 0x12u, 0xAu, (_GUID *)WPP_FxObjectAPI_cpp_Traceguids, Object);
    FxVerifierDbgBreakPoint(v5);
    FxVerifierBugCheckWorker(v5, WDF_INVALID_LOCK_OPERATION, (ULONG_PTR)Object, 0LL);
  }
  CallbackLock->Lock(CallbackLock, &irql);
  v4->m_PreviousIrql = irql;
}
