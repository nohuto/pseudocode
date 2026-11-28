/*
 * XREFs of ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180194B2C
 * Callers:
 *     ??1?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180190738 (--1-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBKV-$s.c)
 *     ??1?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180190780 (--1-$unordered_map@KV-$shared_ptr@VCCrashDetector@@@std@@U-$hash@K@2@U-$equal_to@K@2@V-$allocato.c)
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801907D0 (--1ComponentUIPlugin@@UEAA@XZ.c)
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x180192DD8 (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      v4 = (std::_Ref_count_base *)v2[4];
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
