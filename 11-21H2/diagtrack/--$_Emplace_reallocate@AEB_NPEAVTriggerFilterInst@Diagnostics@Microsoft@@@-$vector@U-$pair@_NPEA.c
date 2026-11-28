/*
 * XREFs of ??$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@QEAU21@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x1800367F8
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036460 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@0@@Z @ 0x18013704C (--$_Uninitialized_move@PEAU-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>::_Emplace_reallocate<bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        _QWORD *a1,
        _OWORD *a2,
        char *a3,
        _QWORD *a4)
{
  __int64 v6; // r12
  __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  __int64 v12; // rdi
  _OWORD *v13; // rbx
  unsigned __int64 v14; // r12
  char *v15; // r14
  _OWORD *v16; // rdx
  _OWORD *v17; // rcx
  _OWORD *v18; // rax
  _OWORD *v19; // rcx
  unsigned __int64 v20; // rdx
  _BYTE *v22; // r8
  char *v23; // rcx
  __int64 v24; // [rsp+60h] [rbp+8h]
  _OWORD *v25; // [rsp+68h] [rbp+10h]

  v6 = (__int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_22;
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v24 = 0xFFFFFFFFFFFFFFFLL;
    v12 = 0xFFFFFFFFFFFFFFFLL;
LABEL_24:
    v13 = (_OWORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v12 * 16);
    v25 = v13;
    goto LABEL_10;
  }
  v11 = v8;
  if ( v10 + v9 >= v8 )
    v11 = v10 + v9;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v12 = v11;
  v24 = v11;
  if ( 16 * v11 >= 0x1000 )
    goto LABEL_24;
  if ( v12 * 16 )
  {
    v13 = operator new(16 * v11);
    v25 = v13;
  }
  else
  {
    v13 = 0LL;
    v25 = 0LL;
  }
  v24 = v11;
LABEL_10:
  v14 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v15 = (char *)v13 + v14;
  *v15 = *a3;
  *((_QWORD *)v15 + 1) = *a4;
  v16 = (_OWORD *)a1[1];
  v17 = (_OWORD *)*a1;
  if ( a2 == v16 )
  {
    v18 = v13;
    while ( v17 != v16 )
      *v18++ = *v17++;
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>>(
        v17,
        a2,
        v13);
      std::_Uninitialized_move<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>>(
        a2,
        a1[1],
        v15 + 16);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v25, 16 * v24);
      throw;
    }
  }
  v19 = (_OWORD *)*a1;
  if ( *a1 )
  {
    v20 = (a1[2] - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v20 < 0x1000 )
    {
LABEL_16:
      operator delete(v19, v20);
      goto LABEL_17;
    }
    v20 += 39LL;
    v22 = (_BYTE *)*((_QWORD *)v19 - 1);
    v23 = (char *)((char *)v19 - v22);
    if ( (unsigned __int64)(v23 - 8) <= 0x1F )
    {
      v19 = v22;
      goto LABEL_16;
    }
    _o__invalid_parameter_noinfo_noreturn(v23, v20);
    __debugbreak();
LABEL_22:
    std::_Xlength_error("vector too long");
  }
LABEL_17:
  *a1 = v13;
  a1[1] = &v13[v8];
  a1[2] = &v13[v12];
  return (char *)v13 + v14;
}
