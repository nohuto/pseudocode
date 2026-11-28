/*
 * XREFs of ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x1801848C8
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801840C0 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@PEAU21@0AEBUGMRelatedProcess@KnownGameList@@@Z @ 0x180183A38 (--$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@-$_List_buy@UGMRelatedProcess@KnownGameList@@V-.c)
 */

__int64 *__fastcall std::list<KnownGameList::GMRelatedProcess>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 *result; // rax

  v2 = *a1;
  v4 = std::_List_buy<KnownGameList::GMRelatedProcess>::_Buynode<KnownGameList::GMRelatedProcess const &>(
         (__int64)a1,
         *a1,
         *(_QWORD *)(*a1 + 8),
         a2);
  v5 = a1[1];
  if ( v5 == 0x333333333333332LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = v5 + 1;
  *(_QWORD *)(v2 + 8) = v4;
  result = *(__int64 **)(v4 + 8);
  *result = v4;
  return result;
}
