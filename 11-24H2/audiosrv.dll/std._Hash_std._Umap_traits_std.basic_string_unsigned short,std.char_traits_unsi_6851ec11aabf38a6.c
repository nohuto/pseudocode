/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ?GetEndpointCharacteristics_sanitizedId@CEndpointCharacteristicsCache@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HHPEAPEAVCEndpointCharacteristics@@@Z
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  bool v6; // si
  __int64 *v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 i; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  bool j; // al
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r10
  char *v19; // r11
  char *v20; // r8
  __int64 v21; // rdx
  signed __int64 v22; // r8

  v3 = *(_QWORD *)(a3 + 16);
  v6 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(a3, a2, a3, a3);
  if ( v6 )
  {
    v8 = *v7;
  }
  v9 = 0LL;
  v10 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v3; v10 = 0x100000001B3LL * (v12 ^ v10) )
  {
    v12 = *(unsigned __int8 *)(i + v8);
    ++i;
  }
  v13 = *(_QWORD *)(a1[3] + 16 * (v10 & a1[6]) + 8);
  if ( v13 != a1[1] )
  {
    for ( j = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v13 + 16, *(_QWORD *)(v13 + 32));
          ;
          j = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
                *(_QWORD *)(v17 + 8) + 16LL,
                *(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL)) )
    {
      if ( j )
      {
        v16 = (_QWORD *)*v16;
      }
      v20 = v19;
      if ( v6 )
      {
        v20 = *(char **)v19;
      }
      if ( v3 == v15 )
      {
        break;
      }
LABEL_20:
      if ( v17 == v18 )
      {
        goto LABEL_17;
      }
    }
    v21 = v3;
    v22 = v20 - (char *)v16;
    while ( v21 )
    {
      if ( *(_WORD *)((char *)v16 + v22) != *(_WORD *)v16 )
      {
        goto LABEL_20;
      }
      --v21;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    v9 = v17;
  }
LABEL_17:
  if ( v9 )
  {
    *a2 = v9;
  }
  else
  {
    *a2 = a1[1];
  }
  return a2;
}
