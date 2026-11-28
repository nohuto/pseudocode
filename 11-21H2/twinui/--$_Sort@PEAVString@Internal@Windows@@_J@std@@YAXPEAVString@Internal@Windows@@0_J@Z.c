/*
 * XREFs of ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801776F8
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801776F8 (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x18017B668 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x1800E2B5C (--$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x180177524 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801776F8 (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x18017786C (--$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017791C (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 */

void __fastcall std::_Sort<Windows::Internal::String *,__int64>(
        Windows::Internal::String *a1,
        Windows::Internal::String *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  Windows::Internal::String *v4; // rdi
  __int64 v5; // rax
  Windows::Internal::String *v6; // rbx
  Windows::Internal::String *v7; // r14
  Windows::Internal::String *v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // rbp
  HSTRING *v11; // r14
  HSTRING v12; // rcx
  Windows::Internal::String *v13; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::String *v14; // [rsp+28h] [rbp-30h]
  HSTRING string; // [rsp+60h] [rbp+8h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = (a2 - a1) >> 3;
  v6 = a1;
  if ( v5 <= 32 )
  {
LABEL_7:
    if ( v5 > 1 )
      std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(v6, v4, a3);
  }
  else
  {
    while ( v3 > 0 )
    {
      std::_Unguarded_partition<Windows::Internal::String *>(&v13, v6, v4);
      v7 = v13;
      v8 = v14;
      v3 = v3 / 2 / 2 + v3 / 2;
      if ( (__int64)((v13 - v6) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v4 - v14) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        std::_Sort<Windows::Internal::String *,__int64>(v14, v4, v3);
        v4 = v7;
      }
      else
      {
        std::_Sort<Windows::Internal::String *,__int64>(v6, v13, v3);
        v6 = v8;
      }
      v5 = (v4 - v6) >> 3;
      if ( v5 <= 32 )
        goto LABEL_7;
    }
    v9 = (v4 - v6) >> 3;
    if ( v9 > 1 )
    {
      v10 = v9 / 2;
      if ( v9 / 2 > 0 )
      {
        v11 = (HSTRING *)((char *)v6 + 8 * (v9 / 2) - 8);
        do
        {
          v12 = *v11;
          *v11 = 0LL;
          string = v12;
          std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(
            (__int64)v6,
            --v10,
            (v4 - v6) >> 3,
            (__int64 *)&string);
          if ( string )
            WindowsDeleteString(string);
          --v11;
        }
        while ( v10 > 0 );
      }
    }
    std::_Sort_heap<Windows::Internal::String *>(v6, v4);
  }
}
