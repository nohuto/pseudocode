/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@VStringPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@@Z @ 0x180273D3C
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@VStringPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@@Z @ 0x180273D3C (--$_Erase_tree@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@.c)
 *     ??1?$_Tree@V?$_Tset_traits@VStringPattern@Diagnostics@Microsoft@@U?$less@VStringPattern@Diagnostics@Microsoft@@@std@@V?$allocator@VStringPattern@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180274600 (--1-$_Tree@V-$_Tset_traits@VStringPattern@Diagnostics@Microsoft@@U-$less@VStringPattern@Diagnost.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@VStringPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@@Z @ 0x180273D3C (--$_Erase_tree@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@.c)
 *     ??1StringPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802747B0 (--1StringPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<Microsoft::Diagnostics::StringPattern>>::_Erase_tree<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rdi
  char *v6; // rbx

  v3 = a3;
  while ( !v3[25] )
  {
    std::_Tree_val<std::_Tree_simple_types<Microsoft::Diagnostics::StringPattern>>::_Erase_tree<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = v3;
    v3 = *(char **)v3;
    Microsoft::Diagnostics::StringPattern::~StringPattern((Microsoft::Diagnostics::StringPattern *)(v6 + 32));
    std::_Deallocate<16,0>(v6, 0x98uLL);
  }
}
