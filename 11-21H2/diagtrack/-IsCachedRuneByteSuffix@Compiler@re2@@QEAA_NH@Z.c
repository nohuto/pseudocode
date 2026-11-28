/*
 * XREFs of ?IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z @ 0x18028E1CC
 * Callers:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x18028CED8 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@1@AEB_K@Z @ 0x18028C7AC (--$find@X@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@.c)
 */

bool __fastcall re2::Compiler::IsCachedRuneByteSuffix(re2::Compiler *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v3 = *((_QWORD *)this + 11);
  v5 = *(_WORD *)(v3 + 8 * v2 + 6) & 1 | (2
                                        * (*(unsigned __int8 *)(v3 + 8 * v2 + 5) | ((*(unsigned __int8 *)(v3 + 8 * v2 + 4) | (16LL * (*(_DWORD *)(v3 + 8 * v2) & 0xFFFFFFF0))) << 8)));
  return *std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::find<void>(
            (_QWORD *)this + 14,
            &v6,
            (__int64)&v5) != *((_QWORD *)this + 15);
}
