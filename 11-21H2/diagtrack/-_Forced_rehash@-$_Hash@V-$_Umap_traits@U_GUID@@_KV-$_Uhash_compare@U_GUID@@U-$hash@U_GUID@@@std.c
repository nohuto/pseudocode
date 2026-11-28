/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x18014CB24
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180218C7C (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$ha.c)
 * Callees:
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18008CE00 (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800E0E5C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800E0E5C.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // r14
  unsigned __int64 result; // rax
  unsigned __int64 *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned __int64 *v10; // r10
  _QWORD *v11; // rdx
  _QWORD *v12; // rbx
  unsigned __int64 v13; // r10
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  _QWORD *v17; // rdx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rcx
  __int64 v20; // rbx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v18 = a1[1];
  _BitScanReverse64(&v19, (a2 - 1) | 1);
  v20 = 1LL << ((unsigned __int8)v19 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v20,
    v18);
  result = v20 - 1;
  a1[7] = v20;
  a1[6] = v20 - 1;
  v12 = *(_QWORD **)a1[1];
  v4 = v12;
  while ( v12 != (_QWORD *)v18 )
  {
    v4 = (_QWORD *)*v4;
    v5 = v12 + 2;
    result = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>((__int64)v7, v12 + 2);
    v8 = a1[3];
    v9 = 2 * (a1[6] & result);
    if ( *(_QWORD *)(v8 + 16 * (a1[6] & result)) == v18 )
    {
      *(_QWORD *)(v8 + 16 * (a1[6] & result)) = v12;
LABEL_12:
      *(_QWORD *)(v8 + 8 * v9 + 8) = v12;
      goto LABEL_13;
    }
    result = *(_QWORD *)(v8 + 16 * (a1[6] & result) + 8);
    v7 = (unsigned __int64 *)(*v5 - *(_QWORD *)(result + 16));
    if ( *v5 == *(_QWORD *)(result + 16) )
      v7 = (unsigned __int64 *)(v12[3] - *(_QWORD *)(result + 24));
    if ( !v7 )
    {
      v13 = *(_QWORD *)result;
      if ( *(_QWORD **)result != v12 )
      {
        v14 = (_QWORD *)v12[1];
        *v14 = v4;
        v7 = (unsigned __int64 *)v4[1];
        *v7 = v13;
        result = *(_QWORD *)(v13 + 8);
        *(_QWORD *)result = v12;
        *(_QWORD *)(v13 + 8) = v7;
        v4[1] = v14;
        v12[1] = result;
      }
      goto LABEL_12;
    }
    do
    {
      v10 = (unsigned __int64 *)(result + 8);
      if ( *(_QWORD *)(v8 + 8 * v9) == result )
      {
        v11 = (_QWORD *)v12[1];
        *v11 = v4;
        v7 = (unsigned __int64 *)v4[1];
        *v7 = result;
        result = *v10;
        *(_QWORD *)result = v12;
        *v10 = (unsigned __int64)v7;
        v4[1] = v11;
        v12[1] = result;
        *(_QWORD *)(v8 + 8 * v9) = v12;
        goto LABEL_13;
      }
      result = *v10;
      v15 = *v5 - *(_QWORD *)(*v10 + 16);
      if ( *v5 == *(_QWORD *)(*v10 + 16) )
        v15 = v12[3] - *(_QWORD *)(result + 24);
    }
    while ( v15 );
    v16 = *(_QWORD *)result;
    v17 = (_QWORD *)v12[1];
    *v17 = v4;
    v7 = (unsigned __int64 *)v4[1];
    *v7 = v16;
    result = *(_QWORD *)(v16 + 8);
    *(_QWORD *)result = v12;
    *(_QWORD *)(v16 + 8) = v7;
    v4[1] = v17;
    v12[1] = result;
LABEL_13:
    v12 = v4;
  }
  return result;
}
