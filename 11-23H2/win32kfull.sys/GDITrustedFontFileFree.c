/*
 * XREFs of ?GDITrustedFontFileFree@@YAXPEAU_RTL_AVL_TABLE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GDITrustedFontFileFree(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'fftG');
}
