/*
 * XREFs of ??0Compiler@re2@@QEAA@XZ @ 0x1802C856C
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802C959C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DA768 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800DA768.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800F4548 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802C8FF8 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=5
re2::Compiler *__fastcall re2::Compiler::Compiler(re2::Compiler *this)
{
  _QWORD *v2; // rax
  int v3; // eax
  _BYTE *v5; // [rsp+38h] [rbp+10h]

  *(_QWORD *)this = &re2::Regexp::Walker<re2::Frag>::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>((_QWORD *)this + 1);
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &re2::Compiler::`vftable';
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 15) = v2;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 7LL;
  *((_QWORD *)this + 21) = 8LL;
  *((_DWORD *)this + 28) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (void **)this + 17,
    0x10uLL,
    *((_QWORD *)this + 15));
  *((_QWORD *)this + 22) = 0LL;
  v5 = operator new(0x1A8uLL);
  *(_DWORD *)v5 = 0;
  v5[4] = 0;
  *((_QWORD *)v5 + 1) = 0LL;
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_DWORD *)v5 + 8) = -1;
  *((_DWORD *)v5 + 9) = -1;
  *((_DWORD *)v5 + 10) = 0;
  *((_DWORD *)v5 + 20) = 0;
  *((_QWORD *)v5 + 11) = 0LL;
  *((_DWORD *)v5 + 24) = 0;
  *((_QWORD *)v5 + 13) = 0LL;
  *((_DWORD *)v5 + 28) = 0;
  *((_QWORD *)v5 + 15) = 0LL;
  *((_QWORD *)v5 + 16) = 0LL;
  *((_QWORD *)v5 + 17) = 0LL;
  *((_QWORD *)v5 + 18) = 0LL;
  *((_QWORD *)v5 + 51) = 0LL;
  *((_QWORD *)v5 + 52) = 0LL;
  *((_QWORD *)this + 7) = v5;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 17) = 1;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 1;
  *((_QWORD *)this + 13) = 0LL;
  v3 = re2::Compiler::AllocInst(this, 1);
  *(_DWORD *)(*((_QWORD *)this + 11) + 8LL * v3) = (8
                                                  * ((*(_DWORD *)(*((_QWORD *)this + 11) + 8LL * v3) >> 3) & 1 | (2 * (*(_DWORD *)(*((_QWORD *)this + 11) + 8LL * v3) >> 4)))) | 7;
  *((_DWORD *)this + 25) = 0;
  return this;
}
