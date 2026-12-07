/*
 * XREFs of PopPowerRequestStatsDatabaseFree
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopPowerRequestStatsDatabaseFree(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'TQWP');
}
