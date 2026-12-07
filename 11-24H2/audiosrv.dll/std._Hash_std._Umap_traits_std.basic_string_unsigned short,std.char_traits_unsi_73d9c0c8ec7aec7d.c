/*
 * XREFs of ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 * Callers:
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>,0>>::_Find_last<std::wstring>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  _QWORD *v6; // r9
  _QWORD *v7; // rsi
  bool v8; // di
  __int64 v9; // r10
  bool i; // al
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // r10
  char *v15; // r11
  char *v16; // r8
  __int64 v17; // rdx
  signed __int64 v18; // r8
  _QWORD *result; // rax

  v4 = a1[1];
  v6 = (_QWORD *)(a1[3] + 16 * (a1[6] & a4));
  if ( v6[1] == v4 )
  {
    *a2 = v4;
    result = a2;
    a2[1] = 0LL;
  }
  else
  {
    v7 = (_QWORD *)*v6;
    v8 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(a3, a2, a3, *(_QWORD *)(a3 + 16));
    for ( i = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v9 + 16, *(_QWORD *)(v9 + 32));
          ;
          i = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
                v14[1] + 16LL,
                *(_QWORD *)(v14[1] + 32LL)) )
    {
      if ( i )
      {
        v12 = (_QWORD *)*v12;
      }
      v16 = v15;
      if ( v8 )
      {
        v16 = *(char **)v15;
      }
      if ( v13 == v11 )
      {
        break;
      }
LABEL_14:
      if ( v14 == v7 )
      {
        *a2 = v14;
        a2[1] = 0LL;
        return a2;
      }
    }
    v17 = v13;
    v18 = v16 - (char *)v12;
    while ( v17 )
    {
      if ( *(_WORD *)((char *)v12 + v18) != *(_WORD *)v12 )
      {
        goto LABEL_14;
      }
      --v17;
      v12 = (_QWORD *)((char *)v12 + 2);
    }
    *a2 = *v14;
    a2[1] = v14;
    return a2;
  }
  return result;
}
