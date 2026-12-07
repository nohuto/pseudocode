/*
 * XREFs of ?GDINetworkedFontFileNodeFree@@YAXPEAU_RTL_AVL_TABLE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GDINetworkedFontFileNodeFree(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'ffnG');
}
