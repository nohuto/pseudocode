/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180278EC0
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1802790A0 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180100AD0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x180102374 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180278504 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compar.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Forced_rehash(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // r12
  __int64 *v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  Microsoft::Diagnostics::ITriggerInst *v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 *v13; // rsi
  __int64 *v14; // r15
  _QWORD *v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  __int64 **v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // r8
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 *v27; // [rsp+58h] [rbp+10h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = a1[1];
  v7 = a1 + 3;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerInst *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v5,
    v6);
  a1[6] = v5 - 1;
  a1[7] = v5;
  v27 = a1;
  v8 = *(_QWORD **)a1[1];
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (_QWORD *)v6 )
      break;
    v8 = (_QWORD *)*v8;
    v10 = (Microsoft::Diagnostics::ITriggerInst *)v9[2];
    v11 = 2 * (a1[6] & *((_QWORD *)v10 + 99));
    v12 = *v7;
    if ( *(_QWORD *)(*v7 + 16 * (a1[6] & *((_QWORD *)v10 + 99))) == v6 )
    {
      *(_QWORD *)(v12 + 16 * (a1[6] & *((_QWORD *)v10 + 99))) = v9;
      goto LABEL_17;
    }
    v13 = *(__int64 **)(v12 + 16 * (a1[6] & *((_QWORD *)v10 + 99)) + 8);
    if ( Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
           v10,
           (const struct Microsoft::Diagnostics::ITriggerInst *)v13[2]) )
    {
      v22 = (_QWORD *)*v13;
      if ( (_QWORD *)*v13 != v9 )
      {
        v23 = (_QWORD *)v9[1];
        *v23 = v8;
        v24 = (_QWORD *)v8[1];
        *v24 = v22;
        v25 = (_QWORD *)v22[1];
        *v25 = v9;
        v22[1] = v24;
        v8[1] = v23;
        v9[1] = v25;
      }
      v7 = a1 + 3;
LABEL_17:
      *(_QWORD *)(v12 + 8 * v11 + 8) = v9;
    }
    else
    {
      v14 = v13;
      while ( *(__int64 **)(v12 + 8 * v11) != v14 )
      {
        v13 = (__int64 *)v13[1];
        v14 = v13;
        if ( Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
               (Microsoft::Diagnostics::ITriggerInst *)v9[2],
               (const struct Microsoft::Diagnostics::ITriggerInst *)v13[2]) )
        {
          v15 = (_QWORD *)*v13;
          v16 = (_QWORD *)v9[1];
          *v16 = v8;
          v17 = (_QWORD *)v8[1];
          *v17 = v15;
          v18 = (_QWORD *)v15[1];
          *v18 = v9;
          v15[1] = v17;
          v8[1] = v16;
          v9[1] = v18;
          goto LABEL_13;
        }
      }
      v19 = (_QWORD *)v9[1];
      *v19 = v8;
      v20 = (__int64 **)v8[1];
      *v20 = v14;
      v21 = (_QWORD *)v14[1];
      *v21 = v9;
      v14[1] = (__int64)v20;
      v8[1] = v19;
      v9[1] = v21;
      *(_QWORD *)(v12 + 8 * v11) = v9;
LABEL_13:
      v7 = a1 + 3;
    }
  }
  v27 = 0LL;
  return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Clear_guard::~_Clear_guard(&v27);
}
