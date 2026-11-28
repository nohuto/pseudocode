/*
 * XREFs of ??$_Assign_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x180274094
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802745F4 (--4-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180232938 (-_Clear_and_reserve_geometric@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 *     ??$_Copy_unchecked@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x180274244 (--$_Copy_unchecked@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YA.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Assign_range<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  _QWORD *v8; // rdi
  _QWORD *i; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx

  v3 = ((__int64)a3 - a2) >> 4;
  v5 = (a1[1] - *a1) >> 4;
  if ( v3 <= v5 )
  {
    i = (_QWORD *)(*a1 + 16 * v3);
    std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
      a2,
      a3,
      *a1);
    v11 = a1[1];
    v10 = (__int64)i;
  }
  else
  {
    if ( v3 > (a1[2] - *a1) >> 4 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Clear_and_reserve_geometric(
        a1,
        ((__int64)a3 - a2) >> 4);
      v5 = 0LL;
    }
    v8 = (_QWORD *)(a2 + 16 * v5);
    std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
      a2,
      v8,
      *a1);
    for ( i = (_QWORD *)a1[1]; ; i += 2 )
    {
      v10 = (__int64)i;
      if ( v8 == a3 )
        break;
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        i,
        v8);
      v8 += 2;
    }
    v11 = (__int64)i;
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v10, v11);
  a1[1] = (__int64)i;
}
