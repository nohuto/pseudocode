/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18025241C
 * Callers:
 *     ??1?$map@_KKU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KK@std@@@2@@std@@QEAA@XZ @ 0x18025250C (--1-$map@_KKU-$less@_K@std@@V-$allocator@U-$pair@$$CB_KK@std@@@2@@std@@QEAA@XZ.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180252630 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B8FC4 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x18025207C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@-$_Tre.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::~_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((char **)*a1 + 1));
  std::_Deallocate<16,0>(*a1, 0x30uLL);
}
