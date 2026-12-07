/*
 * XREFs of HalpAcpiGetTable
 * Callers:
 *     CmpGetAcpiBiosVersion
 *     CmpInitializeMachineDependentConfiguration
 *     HalAcpiGetTable
 *     HalAcpiGetTableDispatch
 *     HalAcpiGetTableEx
 *     HalMatchAcpiCreatorRevision
 *     HalMatchAcpiFADTBootArch
 *     HalMatchAcpiOemId
 *     HalMatchAcpiOemRevision
 *     HalMatchAcpiOemTableId
 *     HalMatchAcpiRevision
 *     HalpAcpiDetectMachineSpecificActions
 *     HalpDpInitDiscard
 *     HalpExtGetAcpiTable
 *     HalpExtInitExtensions
 *     HalpInitBootTable
 *     HalpInitializeConfigurationFromMadt
 *     HalpInterruptParseAcpiTables
 *     HalpIommuHsaDiscover
 *     HalpNumaInitializeStaticConfiguration
 *     HalpPciInitializeMmConfigAccess
 *     HalpPowerInitFwPerformanceTableMappings
 *     HalpSetupAcpiPhase0
 *     HalSocGetAcpiTable
 *     KsepMatchInitAcpiOemInfo
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     HalpAcpiGetTableWork
 *     HalpAcpiTableCacheInit
 */

char *__fastcall HalpAcpiGetTable(__int64 a1, int a2, const char *a3, const char *a4)
{
  char *TableWork; // rdi

  if ( a1 )
  {
    if ( (int)HalpAcpiTableCacheInit(a1) < 0 )
    {
      return 0LL;
    }
  }
  else
  {
    ExAcquireFastMutex(&HalpAcpiTableCacheLock);
  }
  TableWork = HalpAcpiGetTableWork(a1, a2, a3, a4);
  if ( !a1 )
  {
    ExReleaseFastMutex(&HalpAcpiTableCacheLock);
  }
  return TableWork;
}
