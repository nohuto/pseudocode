/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1802FF0C0
 * Callers:
 *     ??$_Regex_search2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@_WV?$regex_traits@_W@2@V12@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0PEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1802FF560 (--$_Regex_search2@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800C967C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802FF7D8 (--$_Resize@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802FF88C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18030174C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r9
  unsigned __int64 i; // rcx
  __int64 v10; // rdx
  char result; // al
  __int64 **v12; // rsi
  __int64 j; // r9
  __int64 v14; // r10
  __int64 *v15; // rbp
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Resize<std::_Value_init_tag>(
      a2 + 16,
      0LL);
  }
  v4 = *(_QWORD *)(a1 + 168);
  v5 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v4;
  *(_QWORD *)a1 = v4;
  std::vector<bool>::resize((__int64 *)(a1 + 8), v5);
  v6 = *(unsigned int *)(a1 + 196);
  v7 = *(_QWORD **)(a1 + 48);
  v8 = ((__int64)v7 - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v6 >= v8 )
  {
    if ( v6 > v8 )
    {
      if ( v6 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
      {
        for ( i = v6 - v8; i; --i )
        {
          *v7 = 0LL;
          v7[1] = 0LL;
          v7 += 2;
        }
        *(_QWORD *)(a1 + 48) = v7;
      }
      else
      {
        std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
          a1 + 40,
          *(unsigned int *)(a1 + 196));
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v6;
  }
  v10 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
             a1,
             v10);
  if ( result )
  {
    if ( a2 )
    {
      v12 = (__int64 **)(a2 + 16);
      std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Resize<std::_Value_init_tag>(
        a2 + 16,
        *(unsigned int *)(a1 + 196));
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 196); (*v12)[v14 + 1] = v17 )
      {
        v14 = 3 * j;
        v15 = *v12;
        v16 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)j >> 5));
        if ( _bittest(&v16, j & 0x1F) )
        {
          LOBYTE(v15[3 * j + 2]) = 1;
          (*v12)[3 * j] = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j);
          v17 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j + 8);
        }
        else
        {
          LOBYTE(v15[3 * j + 2]) = 0;
          (*v12)[3 * j] = *(_QWORD *)(a1 + 160);
          v17 = *(_QWORD *)(a1 + 160);
        }
        j = (unsigned int)(j + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v18 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v18;
      v19 = *v12;
      v20 = **v12;
      *(_QWORD *)(a2 + 48) = v20;
      *(_BYTE *)(a2 + 56) = v18 != v20;
      v21 = v19[1];
      *(_QWORD *)(a2 + 64) = v21;
      v22 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v22;
      *(_BYTE *)(a2 + 80) = v21 != v22;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
