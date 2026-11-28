/*
 * XREFs of ??1?$_Tree@V?$_Tset_traits@VStringPattern@Diagnostics@Microsoft@@U?$less@VStringPattern@Diagnostics@Microsoft@@@std@@V?$allocator@VStringPattern@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180274600
 * Callers:
 *     ??1?$set@VStringPattern@Diagnostics@Microsoft@@U?$less@VStringPattern@Diagnostics@Microsoft@@@std@@V?$allocator@VStringPattern@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x1802746C4 (--1-$set@VStringPattern@Diagnostics@Microsoft@@U-$less@VStringPattern@Diagnostics@Microsoft@@@st.c)
 *     ??1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180274744 (--1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@VStringPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@@Z @ 0x180273D3C (--$_Erase_tree@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<Microsoft::Diagnostics::StringPattern,std::less<Microsoft::Diagnostics::StringPattern>,std::allocator<Microsoft::Diagnostics::StringPattern>,0>>::~_Tree<std::_Tset_traits<Microsoft::Diagnostics::StringPattern,std::less<Microsoft::Diagnostics::StringPattern>,std::allocator<Microsoft::Diagnostics::StringPattern>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<Microsoft::Diagnostics::StringPattern>>::_Erase_tree<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((char **)*a1 + 1));
  std::_Deallocate<16,0>(*a1, 0x98uLL);
}
