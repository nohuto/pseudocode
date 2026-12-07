/*
 * XREFs of ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 * Callers:
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<CStreamClassPolicyGains>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::unique_ptr<CStreamClassPolicyGains>>>,0>>::_Find_last<std::wstring>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  _QWORD *v6; // r9
  _QWORD *result; // rax
  _QWORD *v8; // rsi
  bool v9; // bl
  __int64 v10; // r10
  bool i; // al
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r9
  _QWORD *v15; // r10
  char *v16; // r11
  char *v17; // r8
  __int64 v18; // rdx
  signed __int64 v19; // r8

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
    v8 = (_QWORD *)*v6;
    v9 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(a3, a2, a3, *(_QWORD *)(a3 + 16));
    for ( i = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v10 + 16, *(_QWORD *)(v10 + 32));
          ;
          i = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
                v15[1] + 16LL,
                *(_QWORD *)(v15[1] + 32LL)) )
    {
      if ( i )
      {
        v13 = (_QWORD *)*v13;
      }
      v17 = v16;
      if ( v9 )
      {
        v17 = *(char **)v16;
      }
      if ( v14 == v12 )
      {
        break;
      }
LABEL_13:
      if ( v15 == v8 )
      {
        *a2 = v15;
        a2[1] = 0LL;
        return a2;
      }
    }
    v18 = v14;
    v19 = v17 - (char *)v13;
    while ( v18 )
    {
      if ( *(_WORD *)((char *)v13 + v19) != *(_WORD *)v13 )
      {
        goto LABEL_13;
      }
      --v18;
      v13 = (_QWORD *)((char *)v13 + 2);
    }
    *a2 = *v15;
    a2[1] = v15;
    return a2;
  }
  return result;
}
