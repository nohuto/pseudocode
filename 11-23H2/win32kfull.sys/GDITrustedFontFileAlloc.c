/*
 * XREFs of ?GDITrustedFontFileAlloc@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall GDITrustedFontFileAlloc(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, ByteSize, 'fftG');
}
