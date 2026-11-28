/*
 * XREFs of ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x1802B2090
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B8FC4 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@YAPEAV?$tuple@J_J@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@J_J@std@@@0@@Z @ 0x1802B329C (--$_Uninitialized_move@PEAV-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@YAPEAV-$tupl.c)
 */

char *__fastcall std::vector<std::tuple<long,__int64>>::_Emplace_reallocate<long const &,__int64 const &>(
        __int64 *a1,
        char *a2,
        _DWORD *a3,
        _QWORD *a4)
{
  char *v7; // r15
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  size_t size_of; // rax
  _QWORD *v14; // r14
  char *v15; // r15
  char *v16; // rdx
  _QWORD *v17; // r8
  char *v18; // rcx

  v7 = &a2[-*a1];
  v8 = (a1[1] - *a1) >> 4;
  v9 = 0xFFFFFFFFFFFFFFFLL;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (a1[2] - *a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  size_of = std::_Get_size_of_n<16>(v9);
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = (char *)v14 + ((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)v15 = *a4;
  *((_DWORD *)v15 + 2) = *a3;
  v16 = (char *)a1[1];
  v17 = v14;
  v18 = (char *)*a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(v18, a2, v14);
    v17 = v15 + 16;
    v16 = (char *)a1[1];
    v18 = a2;
  }
  std::_Uninitialized_move<std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(v18, v16, v17);
  if ( *a1 )
    std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[2 * v10];
  a1[2] = (__int64)&v14[2 * v9];
  return v15;
}
