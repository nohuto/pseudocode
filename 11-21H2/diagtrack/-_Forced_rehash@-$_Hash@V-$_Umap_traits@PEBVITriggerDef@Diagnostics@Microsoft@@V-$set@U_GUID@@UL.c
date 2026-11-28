/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180132C98
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18022260C (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULe.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800E0E5C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800E0E5C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 *v7; // rsi
  __int64 result; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r15
  _QWORD *v13; // rsi
  _QWORD *v14; // r13
  __int64 v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = a1[1];
  v7 = a1 + 3;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v5,
    v6);
  result = v5 - 1;
  a1[6] = v5 - 1;
  a1[7] = v5;
  v9 = *(_QWORD **)a1[1];
  v10 = v9;
  while ( v9 != (_QWORD *)v6 )
  {
    v10 = (_QWORD *)*v10;
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9[2] + 96LL))(v9[2]);
    v11 = 2 * (result & a1[6]);
    v12 = *v7;
    if ( *(_QWORD *)(*v7 + 16 * (result & a1[6])) == v6 )
    {
      *(_QWORD *)(v12 + 16 * (result & a1[6])) = v9;
LABEL_6:
      *(_QWORD *)(v12 + 8 * v11 + 8) = v9;
      goto LABEL_13;
    }
    v13 = *(_QWORD **)(v12 + 16 * (result & a1[6]) + 8);
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9[2] + 72LL))(v9[2], v13[2]);
    if ( (_BYTE)result )
    {
      v20 = (_QWORD *)*v13;
      if ( (_QWORD *)*v13 != v9 )
      {
        v21 = (_QWORD *)v9[1];
        *v21 = v10;
        v22 = (_QWORD *)v10[1];
        *v22 = v20;
        result = v20[1];
        *(_QWORD *)result = v9;
        v20[1] = v22;
        v10[1] = v21;
        v9[1] = result;
      }
      v7 = a1 + 3;
      goto LABEL_6;
    }
    v14 = v13;
    while ( *(_QWORD **)(v12 + 8 * v11) != v14 )
    {
      v13 = (_QWORD *)v13[1];
      v14 = v13;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9[2] + 72LL))(v9[2], v13[2]) )
      {
        v15 = *v13;
        v16 = (_QWORD *)v9[1];
        *v16 = v10;
        v17 = (_QWORD *)v10[1];
        *v17 = v15;
        result = *(_QWORD *)(v15 + 8);
        *(_QWORD *)result = v9;
        *(_QWORD *)(v15 + 8) = v17;
        v10[1] = v16;
        v9[1] = result;
        goto LABEL_12;
      }
    }
    v18 = (_QWORD *)v9[1];
    *v18 = v10;
    v19 = (_QWORD *)v10[1];
    *v19 = v14;
    result = v14[1];
    *(_QWORD *)result = v9;
    v14[1] = v19;
    v10[1] = v18;
    v9[1] = result;
    *(_QWORD *)(v12 + 8 * v11) = v9;
LABEL_12:
    v7 = a1 + 3;
LABEL_13:
    v9 = v10;
  }
  return result;
}
