/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800CD698
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801C8E5C (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 * Callees:
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800CDCD4 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Uhash_compare@V-$basic.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0@Z @ 0x1800CDDF0 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@-$_Uhash_ea_1800CDDF0.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800CF158 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800CF158.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // rcx
  _QWORD *v4; // rbp
  __int64 *v5; // r15
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // r13
  __int64 v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx

  v2 = a1;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = (_QWORD *)v2[1];
  v5 = v2 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>>>>>::_Assign_grow(
    v2 + 3,
    2 * v7,
    v4);
  result = v7 - 1;
  v2[7] = v7;
  v2[6] = v7 - 1;
  v10 = *(_QWORD **)v2[1];
  v11 = v10;
  while ( v10 != v4 )
  {
    v11 = (_QWORD *)*v11;
    result = std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>::operator()<std::wstring>(
               v8,
               v10 + 2);
    v12 = *v5;
    v13 = 2 * (v2[6] & result);
    if ( *(_QWORD **)(v12 + 16 * (v2[6] & result)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (v2[6] & result)) = v10;
      *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
    }
    else
    {
      v14 = *(_QWORD **)(v12 + 16 * (v2[6] & result) + 8);
      result = std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>::operator()<std::wstring,std::wstring>(
                 v8,
                 v10 + 2,
                 v14 + 2);
      if ( (_BYTE)result )
      {
        v17 = v14;
        while ( *(_QWORD **)(v12 + 8 * v13) != v17 )
        {
          v14 = (_QWORD *)v14[1];
          v17 = v14;
          if ( !(unsigned __int8)std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>::operator()<std::wstring,std::wstring>(
                                   v8,
                                   v10 + 2,
                                   v14 + 2) )
          {
            v18 = *v14;
            v19 = (_QWORD *)v10[1];
            *v19 = v11;
            v8 = (_QWORD *)v11[1];
            *v8 = v18;
            result = *(_QWORD *)(v18 + 8);
            *(_QWORD *)result = v10;
            *(_QWORD *)(v18 + 8) = v8;
            v11[1] = v19;
            v10[1] = result;
            goto LABEL_16;
          }
        }
        v20 = (_QWORD *)v10[1];
        *v20 = v11;
        v8 = (_QWORD *)v11[1];
        *v8 = v14;
        result = v14[1];
        *(_QWORD *)result = v10;
        v14[1] = v8;
        v11[1] = v20;
        v10[1] = result;
        *(_QWORD *)(v12 + 8 * v13) = v10;
      }
      else
      {
        v15 = *v14;
        if ( (_QWORD *)*v14 != v10 )
        {
          v16 = (_QWORD *)v10[1];
          *v16 = v11;
          v8 = (_QWORD *)v11[1];
          *v8 = v15;
          result = *(_QWORD *)(v15 + 8);
          *(_QWORD *)result = v10;
          *(_QWORD *)(v15 + 8) = v8;
          v11[1] = v16;
          v10[1] = result;
        }
        *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
      }
LABEL_16:
      v2 = a1;
    }
    v10 = v11;
    v5 = v2 + 3;
  }
  return result;
}
