/*
 * XREFs of ACPIEcInstallOpRegionHandler
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     RegisterOperationRegionHandler
 */

__int64 __fastcall ACPIEcInstallOpRegionHandler(__int64 a1)
{
  return RegisterOperationRegionHandler(
           *(__int64 **)(a1 + 56),
           2,
           3u,
           (__int64)ACPIEcOpRegionHandler,
           a1,
           (unsigned int **)(a1 + 80));
}
