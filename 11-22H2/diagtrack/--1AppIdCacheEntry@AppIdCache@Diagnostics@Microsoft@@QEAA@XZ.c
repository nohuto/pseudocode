/*
 * XREFs of ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010212C
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180102100 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Mi.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18011CAA8 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache.c)
 *     ??1?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18011EBEC (--1-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013B714 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$0 @ 0x1803538F7 (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *this)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(this);
}
