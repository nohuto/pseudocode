/*
 * XREFs of ??0Compiler@re2@@QEAA@XZ @ 0x18028C800
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x18028D80C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x1800E0D14 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800E0D14.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x18028D25C (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=6
re2::Compiler *__fastcall re2::Compiler::Compiler(re2::Compiler *this)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax
  int v4; // eax
  _BYTE *v6; // [rsp+38h] [rbp+10h]

  *(_QWORD *)this = &re2::Regexp::Walker<re2::Frag>::`vftable';
  v2 = (_QWORD *)((char *)this + 8);
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[4] = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v2);
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &re2::Compiler::`vftable';
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 15) = v3;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 7LL;
  *((_QWORD *)this + 21) = 8LL;
  *((_DWORD *)this + 28) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
    (char **)this + 17,
    0x10uLL,
    *((_QWORD *)this + 15));
  *((_QWORD *)this + 22) = 0LL;
  v6 = operator new(0x1A8uLL);
  *(_DWORD *)v6 = 0;
  v6[4] = 0;
  *((_QWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_DWORD *)v6 + 8) = -1;
  *((_DWORD *)v6 + 9) = -1;
  *((_DWORD *)v6 + 10) = 0;
  *((_DWORD *)v6 + 20) = 0;
  *((_QWORD *)v6 + 11) = 0LL;
  *((_DWORD *)v6 + 24) = 0;
  *((_QWORD *)v6 + 13) = 0LL;
  *((_DWORD *)v6 + 28) = 0;
  *((_QWORD *)v6 + 15) = 0LL;
  *((_QWORD *)v6 + 16) = 0LL;
  *((_QWORD *)v6 + 17) = 0LL;
  *((_QWORD *)v6 + 18) = 0LL;
  *((_QWORD *)v6 + 51) = 0LL;
  *((_QWORD *)v6 + 52) = 0LL;
  *((_QWORD *)this + 7) = v6;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 17) = 1;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 1;
  *((_QWORD *)this + 13) = 0LL;
  v4 = re2::Compiler::AllocInst(this, 1);
  *(_DWORD *)(*((_QWORD *)this + 11) + 8LL * v4) = (8
                                                  * ((*(_DWORD *)(*((_QWORD *)this + 11) + 8LL * v4) >> 3) & 1 | (2 * (*(_DWORD *)(*((_QWORD *)this + 11) + 8LL * v4) >> 4)))) | 7;
  *((_DWORD *)this + 25) = 0;
  return this;
}
