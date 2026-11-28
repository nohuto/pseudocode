/*
 * XREFs of ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x180293688
 * Callers:
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180294398 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802938B4 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 *     ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x18029491C (-resize@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
re2::NFA *__fastcall re2::NFA::NFA(re2::NFA *this, struct re2::Prog *a2)
{
  int *v4; // r15
  _QWORD *v5; // rcx
  int v6; // ebx
  size_t size_of; // rax
  _QWORD *v8; // rax
  char *v9; // rcx
  int v11; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-20h]

  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = 0LL;
  v4 = (int *)((char *)this + 120);
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  v5 = (_QWORD *)((char *)this + 136);
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  v5[4] = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v5);
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = *((unsigned int *)a2 + 2);
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  re2::SparseArray<re2::NFA::Thread *>::resize((char *)this + 40, *((unsigned int *)a2 + 4));
  re2::SparseArray<re2::NFA::Thread *>::resize((char *)this + 80, *(unsigned int *)(*(_QWORD *)this + 16LL));
  v6 = *(_DWORD *)(*(_QWORD *)this + 60LL)
     + 2 * *(_DWORD *)(*(_QWORD *)this + 56LL)
     + *(_DWORD *)(*(_QWORD *)this + 68LL)
     + 1;
  size_of = std::_Get_size_of_n<16>(v6);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = v6;
  v12 = v8;
  if ( v4 != &v11 )
  {
    v12 = 0LL;
    v9 = (char *)*((_QWORD *)v4 + 1);
    *((_QWORD *)v4 + 1) = v8;
    if ( v9 )
      std::_Deallocate<16,0>(v9, 16LL * *v4);
    *v4 = v6;
  }
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(&v11);
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 192) = 0;
  return this;
}
