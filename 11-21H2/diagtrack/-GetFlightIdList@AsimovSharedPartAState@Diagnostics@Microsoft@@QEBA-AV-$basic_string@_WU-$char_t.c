/*
 * XREFs of ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180063958
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // r14
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 size_of; // rax
  void *v10; // rax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 656);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 656));
  a2[2] = 0LL;
  a2[3] = 0LL;
  v5 = (_QWORD *)(a1 + 736);
  v6 = v5[2];
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v7 = 7LL;
  if ( v6 >= 8 )
  {
    v7 = v6 | 7;
    if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v7 = 0x7FFFFFFFFFFFFFFELL;
    size_of = std::_Get_size_of_n<2>(v7 + 1);
    v10 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a2 = v10;
    memcpy_0(v10, v5, 2 * v6 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v5;
  }
  a2[2] = v6;
  a2[3] = v7;
  _Mtx_unlock(v4);
  return a2;
}
