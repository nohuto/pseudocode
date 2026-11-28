/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C02566B8
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0256794 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2LL,
                IPSecSASPIHashCalculationCallback,
                IPSecSASPILookupComparisonCallback,
                &qword_1C0224D20);
  if ( !HashTable )
  {
    HashTable = IPSecCreateHashTable(
                  3LL,
                  IPSecSALarvalHashCalculationCallback,
                  IPSecSALarvalLookupComparisonCallback,
                  &qword_1C0224D28);
    if ( !HashTable )
    {
      HashTable = IPSecCreateHashTable(
                    4LL,
                    IPSecSATrafficHashCalculationCallback,
                    IPSecSATrafficLookupComparisonCallback,
                    &qword_1C0224D30);
      if ( !HashTable )
      {
        HashTable = IPSecCreateHashTable(
                      5LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C0224D38);
        if ( !HashTable )
          HashTable = IPSecCreateHashTable(
                        6LL,
                        IPSecSATrafficHashCalculationCallback,
                        IPSecSATrafficLookupComparisonCallback,
                        &qword_1C0224D40);
      }
    }
  }
  if ( HashTable )
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule", 154LL);
  return HashTable;
}
