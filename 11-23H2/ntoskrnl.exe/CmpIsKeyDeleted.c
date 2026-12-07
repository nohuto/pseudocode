/*
 * XREFs of CmpIsKeyDeleted
 * Callers:
 *     CmGetVisibleMaxNameLenAndClassLen
 *     CmpFindSubKeyByNumberEx
 *     CmpSyncKcbCacheForHive
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmpIsKeyStackDeleted
 *     CmpStartKcbStackForTopLayerKcb
 *     CmSiFreeMemory
 */

char __fastcall CmpIsKeyDeleted(__int64 a1, __int64 a2)
{
  bool IsKeyStackDeleted; // bl
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-18h]

  if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
  {
    return 1;
  }
  v5 = 0LL;
  WORD1(v5) = -1;
  *(_OWORD *)Privileges = 0LL;
  CmpStartKcbStackForTopLayerKcb((__int64)&v5, a1);
  IsKeyStackDeleted = CmpIsKeyStackDeleted((__int64)&v5, a2);
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return IsKeyStackDeleted;
}
