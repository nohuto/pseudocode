/*
 * XREFs of FxInitialize
 * Callers:
 *     imp_WdfDriverCreate
 * Callees:
 *     ?AllocateThreadTable@FxVerifierLock@@SAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxIFRStart@@YAXPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU_DRIVER_OBJECT@@@Z
 *     ?FxIFRStop@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxPoolInitialize@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@@Z
 *     ?IsCorrectVersionRegistered@_FX_DRIVER_GLOBALS@@QEAAEPEBU_UNICODE_STRING@@@Z
 *     ?RegisterClientVersion@_FX_DRIVER_GLOBALS@@QEAAXPEBU_UNICODE_STRING@@@Z
 *     FxCacheBugCheckDriverInfo
 *     FxRegisterBugCheckCallback
 *     FxRegistrySettingsInitialize
 *     LockVerifierSection
 *     WPP_IFR_SF_Z
 */

__int64 __fastcall FxInitialize(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _DRIVER_OBJECT *DriverObject,
        _UNICODE_STRING *RegistryPath,
        _WDF_DRIVER_CONFIG *a4)
{
  unsigned __int8 IsRuleClassEnabled; // si
  const _UNICODE_STRING *v8; // rdx
  const _UNICODE_STRING *v9; // rdx
  _DRIVER_OBJECT *v10; // r8
  int v11; // esi
  const _UNICODE_STRING *v13; // rdx
  unsigned int v14; // r8d

  IsRuleClassEnabled = 0;
  if ( MmIsDriverVerifying(DriverObject) )
  {
    IsRuleClassEnabled = VfIsRuleClassEnabled(33LL);
  }
  FxRegistrySettingsInitialize(FxDriverGlobals, v8, IsRuleClassEnabled);
  FxIFRStart(FxDriverGlobals, v9, v10);
  if ( FxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_Z(FxDriverGlobals, 5u, 0x11u, 0xDu, WPP_globals_cpp_Traceguids, RegistryPath);
  }
  v11 = FxPoolInitialize(FxDriverGlobals, &FxDriverGlobals->FxPoolFrameworks);
  if ( v11 >= 0 )
  {
    if ( FxDriverGlobals->FxVerifierLock )
    {
      FxDriverGlobals->ThreadTableLock.m_Lock = 0LL;
      FxDriverGlobals->ThreadTableLock.m_DbgFlagIsInitialized = 1;
      FxVerifierLock::AllocateThreadTable(FxDriverGlobals);
    }
    FxCacheBugCheckDriverInfo(FxDriverGlobals);
    FxRegisterBugCheckCallback(FxDriverGlobals, DriverObject);
    if ( RegistryPath && !_FX_DRIVER_GLOBALS::IsCorrectVersionRegistered(FxDriverGlobals, v13) )
    {
      _FX_DRIVER_GLOBALS::RegisterClientVersion(FxDriverGlobals, RegistryPath);
    }
    if ( FxDriverGlobals->FxVerifierOn )
    {
      LockVerifierSection(FxDriverGlobals, RegistryPath, v14);
    }
    return 0LL;
  }
  else
  {
    FxIFRStop(FxDriverGlobals);
    return (unsigned int)v11;
  }
}
