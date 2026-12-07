/*
 * XREFs of IPSecInitializeSaStoreModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecCreateHashTable
 *     WfpReportErrorIPSec
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2,
                (__int64)IPSecSASPIHashCalculationCallback,
                (__int64)IPSecSASPILookupComparisonCallback,
                &qword_1C0224D20);
  if ( !HashTable )
  {
    HashTable = IPSecCreateHashTable(
                  3,
                  (__int64)IPSecSALarvalHashCalculationCallback,
                  (__int64)IPSecSALarvalLookupComparisonCallback,
                  &qword_1C0224D28);
    if ( !HashTable )
    {
      HashTable = IPSecCreateHashTable(
                    4,
                    (__int64)IPSecSATrafficHashCalculationCallback,
                    (__int64)IPSecSATrafficLookupComparisonCallback,
                    qword_1C0224D30);
      if ( !HashTable )
      {
        HashTable = IPSecCreateHashTable(
                      5,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C0224D38);
        if ( !HashTable )
        {
          HashTable = IPSecCreateHashTable(
                        6,
                        (__int64)IPSecSATrafficHashCalculationCallback,
                        (__int64)IPSecSATrafficLookupComparisonCallback,
                        &qword_1C0224D40);
        }
      }
    }
  }
  if ( HashTable )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule", 154LL);
  }
  return HashTable;
}
