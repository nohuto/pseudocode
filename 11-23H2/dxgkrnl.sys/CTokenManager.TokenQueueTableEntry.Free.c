/*
 * XREFs of ?Free@TokenQueueTableEntry@CTokenManager@@SAXPEAU_RTL_GENERIC_TABLE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::TokenQueueTableEntry::Free(_RTL_GENERIC_TABLE *Table, PVOID Buffer)
{
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
}
