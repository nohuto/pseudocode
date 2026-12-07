/*
 * XREFs of HalpAcpiGetAllTables
 * Callers:
 *     HalAcpiGetAllTablesDispatch
 *     HalpAcpiPopulateTableCacheWork
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     HalpAcpiGetAllTablesWork
 */

__int64 HalpAcpiGetAllTables()
{
  __int64 v0; // rcx
  __int64 AllTablesWork; // rbx

  ExAcquireFastMutex(&HalpAcpiTableCacheLock);
  AllTablesWork = HalpAcpiGetAllTablesWork(v0);
  ExReleaseFastMutex(&HalpAcpiTableCacheLock);
  return AllTablesWork;
}
