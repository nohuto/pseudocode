/*
 * XREFs of _PnpCtxRegEnumKey
 * Callers:
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipHardwareConfigExists
 *     PipMigrateCleanServiceCallback
 *     PipProcessPendingObjects
 *     PipUpdateDeviceProducts
 * Callees:
 *     _RegRtlEnumKey
 */

__int64 __fastcall PnpCtxRegEnumKey(__int64 a1, void *a2, ULONG a3, char *a4, unsigned int *a5)
{
  return RegRtlEnumKey(a2, a3, a4, a5);
}
