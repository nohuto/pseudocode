/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 * Callees:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z
 */

bool __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  bool result; // al
  __int64 i; // r9
  __int64 v10; // r10
  __int64 v11; // rbp
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx

  v2 = (__int64 *)(a2 + 16);
  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize<std::_Value_init_tag>(
      (__int64 *)(a2 + 16),
      0LL);
  }
  v5 = *(_QWORD *)(a1 + 168);
  v6 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v5;
  *(_QWORD *)a1 = v5;
  std::vector<bool>::resize((unsigned __int64 *)(a1 + 8), v6);
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Resize<std::_Value_init_tag>(
    (_QWORD *)(a1 + 40),
    *(unsigned int *)(a1 + 196));
  v7 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
             a1,
             v7);
  if ( result )
  {
    if ( a2 )
    {
      std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize<std::_Value_init_tag>(
        v2,
        *(unsigned int *)(a1 + 196));
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 196); *(_QWORD *)(*v2 + 8 * v10 + 8) = v13 )
      {
        v10 = 3 * i;
        v11 = *v2;
        v12 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)i >> 5));
        if ( _bittest(&v12, i & 0x1F) )
        {
          *(_BYTE *)(v11 + 24 * i + 16) = 1;
          *(_QWORD *)(*v2 + 24 * i) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i);
          v13 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i + 8);
        }
        else
        {
          *(_BYTE *)(v11 + 24 * i + 16) = 0;
          *(_QWORD *)(*v2 + 24 * i) = *(_QWORD *)(a1 + 160);
          v13 = *(_QWORD *)(a1 + 160);
        }
        i = (unsigned int)(i + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v14 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v14;
      v15 = *v2;
      v16 = *(_QWORD *)*v2;
      *(_QWORD *)(a2 + 48) = v16;
      *(_BYTE *)(a2 + 56) = v14 != v16;
      v17 = *(_QWORD *)(v15 + 8);
      *(_QWORD *)(a2 + 64) = v17;
      v18 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v18;
      *(_BYTE *)(a2 + 80) = v17 != v18;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
