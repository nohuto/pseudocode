/*
 * XREFs of _PnpCtxRegOpenKey
 * Callers:
 *     DrvDbGetConfigurationSubKeyCallback
 *     DrvDbGetDriverPackageMappedProperty
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipHardwareConfigExists
 *     PipMigrateCleanServiceCallback
 *     PipMigratePnpState
 *     PiPnpRtlInit
 *     PipProcessPendingObjects
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 *     PipResetDevices
 *     PipUpdateDeviceProducts
 *     PpDevCfgInit
 * Callees:
 *     _SysCtxRegOpenKey
 */

__int64 __fastcall PnpCtxRegOpenKey(__int64 a1, __int64 a2, const WCHAR *a3, ULONG a4, ACCESS_MASK a5, HANDLE *a6)
{
  __int64 v7; // rcx

  v7 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 224);
  }
  return SysCtxRegOpenKey(v7, a2, a3, a4, a5, a6);
}
