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
  unsigned __int8 v7; // si
  const _UNICODE_STRING *v8; // rdx
  _DRIVER_OBJECT *v9; // r8
  int v10; // esi
  const _UNICODE_STRING *v12; // rdx
  unsigned int v13; // r8d
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF
  int v15; // [rsp+5Ch] [rbp+24h]

  v15 = HIDWORD(a4);
  v14 = 0;
  v7 = 0;
  if ( MmIsVerifierEnabled(&v14) >= 0 && v14 == 33 )
  {
    v7 = MmIsDriverVerifying(DriverObject) != 0;
  }
  FxRegistrySettingsInitialize(FxDriverGlobals, RegistryPath, v7);
  FxIFRStart(FxDriverGlobals, v8, v9);
  if ( FxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_Z(FxDriverGlobals, 5u, 0x11u, 0xDu, (_GUID *)WPP_globals_cpp_Traceguids, RegistryPath);
  }
  v10 = FxPoolInitialize(FxDriverGlobals, &FxDriverGlobals->FxPoolFrameworks);
  if ( v10 >= 0 )
  {
    if ( FxDriverGlobals->FxVerifierLock )
    {
      FxDriverGlobals->ThreadTableLock.m_Lock = 0LL;
      FxDriverGlobals->ThreadTableLock.m_DbgFlagIsInitialized = 1;
      FxVerifierLock::AllocateThreadTable(FxDriverGlobals);
    }
    FxCacheBugCheckDriverInfo(FxDriverGlobals);
    FxRegisterBugCheckCallback(FxDriverGlobals, DriverObject);
    if ( RegistryPath && !_FX_DRIVER_GLOBALS::IsCorrectVersionRegistered(FxDriverGlobals, v12) )
    {
      _FX_DRIVER_GLOBALS::RegisterClientVersion(FxDriverGlobals, RegistryPath);
    }
    if ( FxDriverGlobals->FxVerifierOn )
    {
      LockVerifierSection(FxDriverGlobals, RegistryPath, v13);
    }
    return 0LL;
  }
  else
  {
    FxIFRStop(FxDriverGlobals);
    return (unsigned int)v10;
  }
}
