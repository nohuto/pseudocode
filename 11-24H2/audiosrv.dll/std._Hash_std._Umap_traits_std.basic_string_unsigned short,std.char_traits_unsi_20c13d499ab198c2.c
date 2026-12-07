/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@@Z
 */

char __fastcall std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // r11
  _QWORD *v12; // rbx
  __int64 v13; // r12
  __int64 v14; // r11
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 *v17; // rdi
  __int64 v18; // r11
  _QWORD *v19; // rdx
  __int64 *v20; // r15
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v7,
    v4);
  a1[7] = v7;
  LOBYTE(v10) = v7 - 1;
  a1[6] = v7 - 1;
  v11 = *(_QWORD **)a1[1];
  v12 = v11;
  while ( v11 != (_QWORD *)v4 )
  {
    v12 = (_QWORD *)*v12;
    v13 = (__int64)(v11 + 2);
    v10 = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
            (__int64)v8,
            (__int64)(v11 + 2),
            v9);
    v15 = *v5;
    v16 = 2 * (a1[6] & v10);
    if ( *(_QWORD *)(*v5 + 16 * (a1[6] & v10)) == v4 )
    {
      *(_QWORD *)(v15 + 16 * (a1[6] & v10)) = v14;
      *(_QWORD *)(v15 + 8 * v16 + 8) = v14;
    }
    else
    {
      v17 = *(__int64 **)(v15 + 16 * (a1[6] & v10) + 8);
      LOBYTE(v10) = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                      (__int64)v8,
                      v13,
                      (__int64)(v17 + 2));
      if ( (_BYTE)v10 )
      {
        v20 = v17;
        while ( 1 )
        {
          v9 = (__int64)v17;
          if ( *(__int64 **)(v15 + 8 * v16) == v20 )
          {
            break;
          }
          v17 = (__int64 *)v17[1];
          v20 = v17;
          if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                  (__int64)v8,
                  v13,
                  (__int64)(v17 + 2)) )
          {
            v9 = *v17;
            v21 = *(_QWORD **)(v18 + 8);
            *v21 = v12;
            v8 = (_QWORD *)v12[1];
            *v8 = v9;
            v10 = *(_QWORD *)(v9 + 8);
            *(_QWORD *)v10 = v18;
            *(_QWORD *)(v9 + 8) = v8;
            v12[1] = v21;
            *(_QWORD *)(v18 + 8) = v10;
            goto LABEL_16;
          }
        }
        v22 = *(_QWORD **)(v18 + 8);
        *v22 = v12;
        v8 = (_QWORD *)v12[1];
        *v8 = v17;
        v10 = v17[1];
        *(_QWORD *)v10 = v18;
        v17[1] = (__int64)v8;
        v12[1] = v22;
        *(_QWORD *)(v18 + 8) = v10;
        *(_QWORD *)(v15 + 8 * v16) = v18;
      }
      else
      {
        v9 = *v17;
        if ( *v17 != v18 )
        {
          v19 = *(_QWORD **)(v18 + 8);
          *v19 = v12;
          v8 = (_QWORD *)v12[1];
          *v8 = v9;
          v10 = *(_QWORD *)(v9 + 8);
          *(_QWORD *)v10 = v18;
          *(_QWORD *)(v9 + 8) = v8;
          v12[1] = v19;
          *(_QWORD *)(v18 + 8) = v10;
        }
        *(_QWORD *)(v15 + 8 * v16 + 8) = v18;
      }
LABEL_16:
      v5 = a1 + 3;
    }
    v11 = v12;
  }
  return v10;
}
