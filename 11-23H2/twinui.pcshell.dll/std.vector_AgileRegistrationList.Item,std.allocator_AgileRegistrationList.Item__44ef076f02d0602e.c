/*
 * XREFs of ??$_Emplace_reallocate@UItem@AgileRegistrationList@@@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@QEAAPEAUItem@AgileRegistrationList@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@YAPEAUItem@AgileRegistrationList@@QEAU12@0PEAU12@AEAV?$allocator@UItem@AgileRegistrationList@@@0@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<AgileRegistrationList::Item>::_Emplace_reallocate<AgileRegistrationList::Item>(
        char **a1,
        char *a2,
        __int64 a3)
{
  signed __int64 v6; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // r15
  char *v14; // rdx
  char *v15; // rsi
  __int64 v16; // rax
  char *v17; // r8
  char *v18; // rcx
  char *v19; // rdx
  __int64 v20; // rax
  char *v21; // rsi
  char *v22; // r12
  __int64 v23; // rcx
  _QWORD *v24; // rcx
  void *v26; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp+10h] BYREF
  char *v28; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  v27 = v8;
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = &v13[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  v28 = v14;
  v15 = v14 + 16;
  *(_DWORD *)v14 = *(_DWORD *)a3;
  v16 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a3 + 8) = 0LL;
  *((_QWORD *)v14 + 1) = v16;
  v26 = v14;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v19 = v13;
    while ( v18 != v17 )
    {
      *(_DWORD *)v19 = *(_DWORD *)v18;
      v20 = *((_QWORD *)v18 + 1);
      *((_QWORD *)v18 + 1) = 0LL;
      *((_QWORD *)v19 + 1) = v20;
      v19 += 16;
      v18 += 16;
    }
  }
  else
  {
    std::_Uninitialized_move<AgileRegistrationList::Item *>(v18, a2, v13);
    v26 = v13;
    std::_Uninitialized_move<AgileRegistrationList::Item *>(a2, a1[1], v15);
  }
  v21 = *a1;
  if ( *a1 )
  {
    v22 = a1[1];
    while ( v21 != v22 )
    {
      v23 = *((_QWORD *)v21 + 1);
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 16LL))(v23, v19);
      }
      v21 += 16;
    }
    v24 = *a1;
    v27 = (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL;
    v26 = v24;
    if ( v27 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v26, &v27);
      v24 = v26;
    }
    operator delete(v24);
  }
  *a1 = v13;
  a1[1] = &v13[16 * v9];
  a1[2] = &v13[16 * v8];
  return v28;
}
