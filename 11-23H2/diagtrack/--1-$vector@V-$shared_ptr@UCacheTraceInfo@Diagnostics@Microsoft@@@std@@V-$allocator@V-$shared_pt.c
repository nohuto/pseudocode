/*
 * XREFs of ??1?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800BAEC4
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::AddTrace_::_1_::dtor$2 @ 0x18034D13B (_Microsoft--Diagnostics--TraceSlot--AddTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::RemoveAllNormalTraceProfiles_::_1_::dtor$0 @ 0x18034FBAC (_Microsoft--Diagnostics--TraceSlot--RemoveAllNormalTraceProfiles_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$1 @ 0x180362705 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$2 @ 0x180362717 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$3 @ 0x180362729 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$4 @ 0x18036273B (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
