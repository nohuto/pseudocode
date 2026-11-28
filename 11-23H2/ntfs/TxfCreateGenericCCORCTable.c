/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C01BE1B4
 * Callers:
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C01BD798 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C01BD9B0 (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C01BDBC0 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C01BDDDC (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C01BDFC8 (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C01ABC50 (TxfSortedArrayAddItem.c)
 */

char __fastcall TxfCreateGenericCCORCTable(__int64 a1, char *a2)
{
  __int64 v4; // rdi
  char result; // al

  v4 = 24LL;
  do
  {
    result = TxfSortedArrayAddItem(a1, 0xCu, a2, -1, 1, (__int64)TxfCompareULONGCallback);
    a2 += 12;
    --v4;
  }
  while ( v4 );
  return result;
}
