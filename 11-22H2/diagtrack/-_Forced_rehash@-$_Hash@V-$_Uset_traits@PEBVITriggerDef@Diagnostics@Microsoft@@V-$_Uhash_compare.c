/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802AB2C0
 * Callers:
 *     ??$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802A8274 (--$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagn.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180072300 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$?RPEBVITriggerDef@Diagnostics@Microsoft@@PEBV012@@?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@QEBA_NAEBQEBVITriggerDef@Diagnostics@Microsoft@@0@Z @ 0x1800D6484 (--$-RPEBVITriggerDef@Diagnostics@Microsoft@@PEBV012@@-$_Uhash_compare@PEBVITriggerDef@Diagnostic.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1802A8BB0 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Forced_rehash(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 *v7; // r15
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rbp
  _QWORD *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // r15
  __int64 v21; // r8
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  unsigned __int64 v29; // [rsp+68h] [rbp+10h]
  unsigned __int64 *v30; // [rsp+70h] [rbp+18h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = a1[1];
  v29 = v6;
  v7 = (__int64 *)(a1 + 3);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (unsigned __int64 **)a1 + 3,
    2 * v5,
    v6);
  a1[6] = v5 - 1;
  a1[7] = v5;
  v30 = a1;
  v8 = *(_QWORD **)a1[1];
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (_QWORD *)v6 )
      break;
    v8 = (_QWORD *)*v8;
    v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9[2] + 96LL))(v9[2]);
    v12 = 2 * (v10 & a1[6]);
    v13 = *v7;
    if ( *(_QWORD *)(*v7 + 16 * (v10 & a1[6])) == v6 )
    {
      *(_QWORD *)(v13 + 16 * (v10 & a1[6])) = v9;
      *(_QWORD *)(v13 + 8 * v12 + 8) = v9;
    }
    else
    {
      v14 = *(_QWORD **)(v13 + 16 * (v10 & a1[6]) + 8);
      if ( std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::ITriggerDef const *>(
             v11,
             v9 + 2,
             v14 + 2) )
      {
        v20 = v14;
        while ( *(_QWORD **)(v13 + 8 * v12) != v20 )
        {
          v14 = (_QWORD *)v14[1];
          v20 = v14;
          if ( !std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::ITriggerDef const *>(
                  v15,
                  v9 + 2,
                  v14 + 2) )
          {
            v21 = *v14;
            v22 = (_QWORD *)v9[1];
            *v22 = v8;
            v23 = (_QWORD *)v8[1];
            *v23 = v21;
            v24 = *(_QWORD **)(v21 + 8);
            *v24 = v9;
            *(_QWORD *)(v21 + 8) = v23;
            v8[1] = v22;
            v9[1] = v24;
            goto LABEL_16;
          }
        }
        v25 = (_QWORD *)v9[1];
        *v25 = v8;
        v26 = (_QWORD *)v8[1];
        *v26 = v14;
        v27 = (_QWORD *)v14[1];
        *v27 = v9;
        v14[1] = v26;
        v8[1] = v25;
        v9[1] = v27;
        *(_QWORD *)(v13 + 8 * v12) = v9;
LABEL_16:
        v7 = (__int64 *)(a1 + 3);
      }
      else
      {
        v16 = *v14;
        if ( (_QWORD *)*v14 != v9 )
        {
          v17 = (_QWORD *)v9[1];
          *v17 = v8;
          v18 = (_QWORD *)v8[1];
          *v18 = v16;
          v19 = *(_QWORD **)(v16 + 8);
          *v19 = v9;
          *(_QWORD *)(v16 + 8) = v18;
          v8[1] = v17;
          v9[1] = v19;
        }
        *(_QWORD *)(v13 + 8 * v12 + 8) = v9;
      }
      v6 = v29;
    }
  }
  v30 = 0LL;
  return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Clear_guard::~_Clear_guard(&v30);
}
