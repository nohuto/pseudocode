/*
 * XREFs of CMFFreeFn
 * Callers:
 *     XpressDecodeClose
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CMFFreeFn(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0);
}
