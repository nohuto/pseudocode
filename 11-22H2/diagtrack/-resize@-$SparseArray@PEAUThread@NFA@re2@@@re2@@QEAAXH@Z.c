/*
 * XREFs of ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x1802D1704
 * Callers:
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x1802D0534 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18006A854 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x1802C475C (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x1802C4AA0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??$copy_n@PEAHHPEAH@std@@YAPEAHPEAHH0@Z @ 0x1802D0414 (--$copy_n@PEAHHPEAH@std@@YAPEAHPEAHH0@Z.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802D06D0 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::SparseArray<re2::NFA::Thread *>::resize(__int64 a1, int a2)
{
  unsigned __int64 v2; // rsi
  __int64 v4; // rcx
  int v5; // eax
  int *v6; // rdi
  int v7; // ebp
  size_t size_of; // rax
  _QWORD *v9; // r15
  char *v10; // r12
  int *v11; // r14
  char *v12; // rcx
  char *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h] BYREF
  char *v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-20h]

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
    v5 = *(_DWORD *)(a1 + 24);
  else
    v5 = 0;
  v6 = (int *)(a1 + 24);
  if ( a2 > v5 )
  {
    if ( v4 )
      v7 = *v6;
    else
      v7 = 0;
    re2::PODArray<int>::PODArray<int>((__int64)&v14, a2);
    size_of = std::_Get_size_of_n<16>(v2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v16 = v2;
    v17 = v9;
    v10 = v15;
    std::copy_n<int *,int,int *>(*(void **)(a1 + 16), v7, v15);
    if ( v7 > 0 )
      memmove_0(v9, *(const void **)(a1 + 32), 16LL * v7);
    v11 = (int *)(a1 + 8);
    if ( (int *)(a1 + 8) != &v14 )
    {
      v15 = 0LL;
      v12 = *(char **)(a1 + 16);
      *(_QWORD *)(a1 + 16) = v10;
      if ( v12 )
        std::_Deallocate<16,0>(v12, 4LL * *v11);
      *v11 = v14;
    }
    if ( v6 != &v16 )
    {
      v17 = 0LL;
      v13 = *(char **)(a1 + 32);
      *(_QWORD *)(a1 + 32) = v9;
      if ( v13 )
        std::_Deallocate<16,0>(v13, 16LL * *v6);
      *v6 = v2;
    }
    std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(&v16);
    std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v14);
  }
  if ( *(_DWORD *)a1 > (int)v2 )
    *(_DWORD *)a1 = v2;
}
