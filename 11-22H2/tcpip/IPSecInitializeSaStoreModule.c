/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C02556B8
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0255794 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2LL,
                IPSecSASPIHashCalculationCallback,
                IPSecSASPILookupComparisonCallback,
                &qword_1C0223D20);
  if ( !HashTable )
  {
    HashTable = IPSecCreateHashTable(
                  3LL,
                  IPSecSALarvalHashCalculationCallback,
                  IPSecSALarvalLookupComparisonCallback,
                  &qword_1C0223D28);
    if ( !HashTable )
    {
      HashTable = IPSecCreateHashTable(
                    4LL,
                    IPSecSATrafficHashCalculationCallback,
                    IPSecSATrafficLookupComparisonCallback,
                    &qword_1C0223D30);
      if ( !HashTable )
      {
        HashTable = IPSecCreateHashTable(
                      5LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C0223D38);
        if ( !HashTable )
          HashTable = IPSecCreateHashTable(
                        6LL,
                        IPSecSATrafficHashCalculationCallback,
                        IPSecSATrafficLookupComparisonCallback,
                        &qword_1C0223D40);
      }
    }
  }
  if ( HashTable )
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule", 153LL);
  return HashTable;
}
