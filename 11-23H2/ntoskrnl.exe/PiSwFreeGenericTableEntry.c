/*
 * XREFs of PiSwFreeGenericTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiSwFreeGenericTableEntry(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'WpnP');
}
