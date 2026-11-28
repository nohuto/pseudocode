/*
 * XREFs of ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x18017F9B0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x18017B668 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18017F140 (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 */

__int64 __fastcall std::vector<Windows::Internal::String>::push_back(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (__int64 *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 3;
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<Windows::Internal::String>::_Reserve((__int64)a1);
      v6 = *a1;
      v4 = (__int64 *)a1[1];
    }
    result = *(_QWORD *)(v6 + 8 * v7);
    *v4 = result;
    *(_QWORD *)(v6 + 8 * v7) = 0LL;
  }
  else
  {
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<Windows::Internal::String>::_Reserve((__int64)a1);
      v4 = (__int64 *)a1[1];
    }
    result = *a2;
    *v4 = *a2;
    *a2 = 0LL;
  }
  a1[1] += 8LL;
  return result;
}
