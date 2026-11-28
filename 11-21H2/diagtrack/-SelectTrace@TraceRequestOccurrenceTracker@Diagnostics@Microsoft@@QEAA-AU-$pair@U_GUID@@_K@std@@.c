/*
 * XREFs of ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180267AF4
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180162300 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180261D88 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x18001BC64 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x18007697C (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800DED9C (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x18015D448 (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ??$_Emplace@AEB_KAEA_K@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@std@@_N@1@AEB_KAEA_K@Z @ 0x1802674F0 (--$_Emplace@AEB_KAEA_K@-$_Tree@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_K.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  size_t size_of; // rax
  _QWORD *v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  GUID v10; // xmm6
  unsigned __int64 *v11; // rdi
  unsigned __int64 *i; // rbx
  unsigned int *j; // r9
  __int64 v14; // r9
  __int64 v15; // r14
  __int64 *v16; // r8
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  __int128 v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  char v21; // [rsp+40h] [rbp-30h]
  _BYTE v22[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v22,
    (struct _Mtx_internal_imp_t *)a1);
  v19 = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *(_QWORD *)&v19 = v7;
  v8 = 0LL;
  v9 = 0LL;
  v10 = GUID_NULL;
  v11 = *(unsigned __int64 **)(a1 + 88);
  for ( i = (unsigned __int64 *)*v11; i != v11; i = (unsigned __int64 *)*i )
  {
    v18 = 0LL;
    for ( j = (unsigned int *)i[5]; j != (unsigned int *)i[6]; j = (unsigned int *)(v14 + 4) )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)&v18, *j);
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Emplace<unsigned __int64 const &,unsigned __int64 &>(
      &v19,
      (__int64)&v20,
      i + 4,
      &v18);
    v15 = v20;
    if ( !v21 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v20 + 40), v18);
    if ( v9 < *(_QWORD *)(v15 + 40)
      && *(_QWORD *)(v15 + 40) > 6uLL
      && (__int64 *)*std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
                       a3,
                       &v23,
                       (_QWORD *)(v15 + 32)) == *a3 )
    {
      v8 = *v16;
      v9 = *(_QWORD *)(v15 + 40);
      v10 = (GUID)*((_OWORD *)i + 1);
    }
  }
  if ( v8 )
  {
    *(GUID *)a2 = v10;
    *(_QWORD *)(a2 + 16) = v8;
  }
  else
  {
    *(GUID *)a2 = GUID_NULL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(&v19);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
  return a2;
}
