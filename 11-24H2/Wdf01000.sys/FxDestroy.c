/*
 * XREFs of FxDestroy
 * Callers:
 *     ?FxHandleDriverEntryFailure@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Unload@FxDriver@@SAXPEAU_DRIVER_OBJECT@@@Z
 *     FxLibraryCommonUnregisterClient
 *     imp_WdfDriverCreate
 * Callees:
 *     ?FreeThreadTable@FxVerifierLock@@SAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxMdlDump@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxPoolDump@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@@Z
 *     FxPurgeBugCheckDriverInfo
 *     FxUnregisterBugCheckCallback
 *     UnlockVerifierSection
 *     WPP_IFR_SF_q
 */

void __fastcall FxDestroy(_FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  unsigned int v2; // r8d
  unsigned __int16 v3; // r9

  if ( _InterlockedExchangeAdd(&FxDriverGlobals->Refcnt, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(&FxDriverGlobals->DestroyEvent.m_Event, 0, 0);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&FxDriverGlobals->DestroyEvent, Executive, 0, 0, 0LL);
  KeLeaveCriticalRegion();
  if ( FxDriverGlobals->FxVerifierLock )
  {
    FxVerifierLock::FreeThreadTable(FxDriverGlobals);
    FxDriverGlobals->ThreadTableLock.m_DbgFlagIsInitialized = 0;
  }
  if ( FxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_q(
      FxDriverGlobals,
      5u,
      0xAu,
      0x13u,
      (_GUID *)WPP_wdfpool_cpp_Traceguids,
      &FxDriverGlobals->FxPoolFrameworks);
  }
  if ( FxDriverGlobals->FxPoolTrackingOn )
  {
    FxPoolDump(FxDriverGlobals, &FxDriverGlobals->FxPoolFrameworks, v2, v3);
    FxMdlDump(FxDriverGlobals);
  }
  FxDriverGlobals->FxPoolFrameworks.PagedLock.m_DbgFlagIsInitialized = 0;
  FxDriverGlobals->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized = 0;
  FxUnregisterBugCheckCallback(FxDriverGlobals);
  FxPurgeBugCheckDriverInfo(FxDriverGlobals);
  if ( FxDriverGlobals->FxVerifierOn )
  {
    UnlockVerifierSection(FxDriverGlobals);
  }
}
