/*
 * XREFs of HvpCopyModifiedData
 * Callers:
 *     HvpApplyLogEntryDataToFileBackedHive
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBlockAddress
 *     HvpMapEntryReleaseBlockAddress
 *     KeBugCheckEx
 *     memmove
 */

__int64 __fastcall HvpCopyModifiedData(ULONG_PTR BugCheckParameter2, int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  int v10; // r9d
  _QWORD *CellMap; // rax
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rsi
  void *BlockAddress; // rax
  __int16 v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0;
  result = HvpGetBinContextInitialize(&v16);
  v9 = 0;
  if ( v10 )
  {
    do
    {
      CellMap = (_QWORD *)HvpGetCellMap(BugCheckParameter2, v9 + a2);
      v14 = (__int64)CellMap;
      if ( !CellMap )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v12, 0xC40uLL);
      }
      BlockAddress = (void *)HvpMapEntryGetBlockAddress(BugCheckParameter2, CellMap, &v16, v13);
      memmove(BlockAddress, (const void *)(a3 + v9), 0x1000uLL);
      result = HvpMapEntryReleaseBlockAddress(BugCheckParameter2, v14, &v16);
      v9 += 4096;
    }
    while ( v9 < a4 );
  }
  return result;
}
