/*
 * XREFs of ?ShutdownImWorker@@YAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage
 *     ImpShutdownWorker
 */

__int64 ShutdownImWorker(void)
{
  if ( (unsigned int)Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage() && gbImInitialized )
  {
    return ImpShutdownWorker();
  }
  else
  {
    return 0LL;
  }
}
