/*
 * XREFs of EtwpFreeKeyNameEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall EtwpFreeKeyNameEntry(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'twtE');
}
