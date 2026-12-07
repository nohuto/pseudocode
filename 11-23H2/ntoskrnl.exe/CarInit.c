/*
 * XREFs of CarInit
 * Callers:
 *     CarReportUnusualShutdown
 *     VfInitBootDriversLoaded
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     CarInitLogging
 *     CarLoadConfig
 *     CarpBugcheckInit
 */

char CarInit()
{
  signed __int32 v0; // eax

  v0 = _InterlockedCompareExchange(&CarInitialized, 1, 0);
  if ( v0 != 1 )
  {
    qword_140C369A8 = (__int64)&CarConfigurationEntries;
    CarConfigurationEntries = (__int64)&CarConfigurationEntries;
    CarLoadConfig();
    LOBYTE(v0) = CarpBugcheckInit();
    if ( DifIsVolatileMode )
    {
      LOBYTE(v0) = CarInitLogging();
    }
  }
  return v0;
}
