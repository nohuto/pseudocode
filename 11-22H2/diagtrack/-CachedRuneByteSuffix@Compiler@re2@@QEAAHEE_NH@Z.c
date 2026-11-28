/*
 * XREFs of ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CA5B8
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C9C50 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1802C9638 (--$_Try_emplace@AEB_K$$V@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@1@AEB_K@Z @ 0x1802C97B8 (--$find@X@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CBE3C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

__int64 __fastcall re2::Compiler::CachedRuneByteSuffix(
        re2::Compiler *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4,
        int a5)
{
  int v5; // ebp
  float *v6; // r14
  __int64 v10; // rax
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v5 = a5;
  v6 = (float *)((char *)this + 112);
  v15 = 2 * (a3 | ((a2 | (unsigned __int64)((__int64)a5 << 8)) << 8));
  v10 = *std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::find<void>(
           (_QWORD *)this + 14,
           v14,
           (__int64)&v15);
  if ( v10 != *((_QWORD *)this + 15) )
    return *(unsigned int *)(v10 + 24);
  v12 = re2::Compiler::UncachedRuneByteSuffix(this, a2, a3, 0, v5);
  v13 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Try_emplace<unsigned __int64 const &,>(
                     v6,
                     (__int64)v14,
                     &v15);
  result = v12;
  *(_DWORD *)(v13 + 24) = v12;
  return result;
}
