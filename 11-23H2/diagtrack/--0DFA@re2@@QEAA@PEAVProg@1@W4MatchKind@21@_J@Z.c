/*
 * XREFs of ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x1802D2C20
 * Callers:
 *     std::call_once__lambda_1cc409417f92532b96b55331e510808a__re2::Prog___ @ 0x1802D27D8 (std--call_once__lambda_1cc409417f92532b96b55331e510808a__re2--Prog___.c)
 *     std::call_once__lambda_54bccf8b4485b23b0366741540b6ea4e__re2::Prog___ @ 0x1802D28B8 (std--call_once__lambda_54bccf8b4485b23b0366741540b6ea4e__re2--Prog___.c)
 *     std::call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2::Prog___ @ 0x1802D295C (std--call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2--Prog___.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D5700 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x1800E1D48 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x1802C34BC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x1802C3800 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x1802D2EC4 (--0Workq@DFA@re2@@QEAA@HH@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1802D441C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_v_ea_1802D441C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall re2::DFA::DFA(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int *v6; // rsi
  size_t size_of; // rax
  _QWORD *v8; // rax
  int v9; // ebx
  _DWORD *v10; // r9
  int v11; // edx
  int v12; // ebp
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rax
  bool v16; // sf
  __int64 v17; // r8
  __int64 v18; // rax
  int *v19; // rbx
  __int64 v20; // rdx
  char *v21; // rcx
  re2::DFA::Workq *v23[7]; // [rsp+20h] [rbp-38h] BYREF

  v23[2] = (re2::DFA::Workq *)a1;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 12) = 0;
  InitializeSRWLock((PSRWLOCK)(a1 + 16));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = (int *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  *(_QWORD *)(a1 + 64) = a4;
  v23[0] = (re2::DFA::Workq *)(a1 + 80);
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v8 = v8;
  v8[1] = v8;
  *(_QWORD *)(a1 + 88) = v8;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_QWORD *)(a1 + 136) = 8LL;
  *(_DWORD *)(a1 + 80) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>>::_Assign_grow(
    a1 + 104,
    16LL,
    *(_QWORD *)(a1 + 88));
  `vector constructor iterator'(
    (char *)(a1 + 144),
    8LL,
    8LL,
    (void (__fastcall *)(char *))re2::DFA::StartInfo::StartInfo);
  v9 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
    v9 = *(_DWORD *)(*(_QWORD *)a1 + 16LL);
  v10 = *(_DWORD **)a1;
  v11 = v9 + *(_DWORD *)(*(_QWORD *)a1 + 56LL) + *(_DWORD *)(*(_QWORD *)a1 + 60LL) + *(_DWORD *)(*(_QWORD *)a1 + 68LL);
  v12 = v11 + 1;
  v13 = *(_QWORD *)(a1 + 64) - 208LL;
  *(_QWORD *)(a1 + 64) = v13;
  v14 = v13 - 16LL * (v9 + v10[4]);
  v15 = -4 - 4LL * v11;
  v16 = v15 + v14 < 0;
  v17 = v15 + v14;
  *(_QWORD *)(a1 + 64) = v17;
  if ( v16 || (*(_QWORD *)(a1 + 72) = v17, v17 < 80 * (v9 + v10[10] + 2LL * (v10[5] + 1) + 4)) )
  {
    *(_BYTE *)(a1 + 12) = 1;
  }
  else
  {
    v23[0] = (re2::DFA::Workq *)operator new(0x38uLL);
    *(_QWORD *)(a1 + 24) = re2::DFA::Workq::Workq(v23[0], *(_DWORD *)(*(_QWORD *)a1 + 16LL), v9);
    v23[0] = (re2::DFA::Workq *)operator new(0x38uLL);
    *(_QWORD *)(a1 + 32) = re2::DFA::Workq::Workq(v23[0], *(_DWORD *)(*(_QWORD *)a1 + 16LL), v9);
    v18 = re2::PODArray<int>::PODArray<int>((__int64)v23, v12);
    v19 = (int *)v18;
    if ( v6 != (int *)v18 )
    {
      v20 = *(_QWORD *)(v18 + 8);
      *(_QWORD *)(v18 + 8) = 0LL;
      v21 = *(char **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = v20;
      if ( v21 )
        std::_Deallocate<16,0>(v21, 4LL * *v6);
      *v6 = *v19;
    }
    std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)v23);
  }
  return a1;
}
