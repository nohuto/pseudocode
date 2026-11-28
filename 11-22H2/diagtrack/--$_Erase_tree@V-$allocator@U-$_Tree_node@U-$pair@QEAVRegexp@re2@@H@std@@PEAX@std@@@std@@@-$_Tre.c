/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1802675FC
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1802675FC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@-$_Tre.c)
 *     ??1?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180267B0C (--1-$_Tree@V-$_Tmap_traits@J_JU-$less@J@std@@V-$allocator@U-$pair@$$CBJ_J@std@@@2@$0A@@std@@@std.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAVRegexp@re2@@@Z @ 0x1802C9318 (-erase@-$_Tree@V-$_Tmap_traits@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$pa.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1802675FC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@-$_Tre.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rbx
  char *v6; // rcx

  v3 = a3;
  while ( !v3[25] )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = v3;
    v3 = *(char **)v3;
    std::_Deallocate<16,0>(v6, 0x30uLL);
  }
}
