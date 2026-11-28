/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18003E44C
 * Callers:
 *     ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x18003E328 (--$_Regex_match1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@st.c)
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180146178 (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18003E6F0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@0@@Z @ 0x1800F4C68 (--$_Uninitialized_value_construct_n@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@@std@@@std@@Y.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DDD08 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$alloc.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@PEB_W@std@@V?$allocator@V?$sub_match@PEB_W@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DDEDC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@PEB_W@std@@V-$allocator@V-$su.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match<std::allocator<std::sub_match<wchar_t const *>>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  char result; // al
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 **v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // r8
  unsigned __int64 i; // rcx
  __int64 j; // r9
  __int64 v22; // r10
  __int64 *v23; // rbp
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    v14 = *(_QWORD *)(a2 + 16);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 24) - v14) >> 3) )
      *(_QWORD *)(a2 + 24) = v14;
  }
  v6 = *(_QWORD *)(a1 + 168);
  v7 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v6;
  *(_QWORD *)a1 = v6;
  std::vector<bool>::resize(a1 + 8, v7);
  v10 = *(unsigned int *)(a1 + 196);
  v11 = (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v10 >= v11 )
  {
    if ( v10 > v11 )
    {
      if ( v10 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
        *(_QWORD *)(a1 + 48) = std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>(
                                 *(_QWORD *)(a1 + 48),
                                 v10 - v11);
      else
        std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(a1 + 40);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v10;
  }
  v12 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = a3;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
             a1,
             v12,
             v8,
             v9);
  if ( result )
  {
    if ( a2 )
    {
      v15 = *(unsigned int *)(a1 + 196);
      v16 = (__int64 **)(a2 + 16);
      v17 = *(_QWORD *)(a2 + 24);
      v18 = *(_QWORD *)(a2 + 16);
      v19 = 0xAAAAAAAAAAAAAAABuLL * ((v17 - v18) >> 3);
      if ( v15 >= v19 )
      {
        if ( v15 > v19 )
        {
          if ( v15 <= 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 32) - v18) >> 3) )
          {
            for ( i = v15 - v19; i; --i )
            {
              *(_QWORD *)v17 = 0LL;
              *(_QWORD *)(v17 + 8) = 0LL;
              *(_BYTE *)(v17 + 16) = 0;
              v17 += 24LL;
            }
            *(_QWORD *)(a2 + 24) = v17;
          }
          else
          {
            std::vector<std::sub_match<wchar_t const *>>::_Resize_reallocate<std::_Value_init_tag>(
              a2 + 16,
              *(unsigned int *)(a1 + 196));
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v18 + 24 * v15;
      }
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 196); (*v16)[v22 + 1] = v25 )
      {
        v22 = 3 * j;
        v23 = *v16;
        v24 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)j >> 5));
        if ( _bittest(&v24, j & 0x1F) )
        {
          LOBYTE(v23[3 * j + 2]) = 1;
          (*v16)[3 * j] = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j);
          v25 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j + 8);
        }
        else
        {
          LOBYTE(v23[3 * j + 2]) = 0;
          (*v16)[3 * j] = *(_QWORD *)(a1 + 160);
          v25 = *(_QWORD *)(a1 + 160);
        }
        j = (unsigned int)(j + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v26 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v26;
      v27 = *v16;
      v28 = **v16;
      *(_QWORD *)(a2 + 48) = v28;
      *(_BYTE *)(a2 + 56) = v26 != v28;
      v29 = v27[1];
      *(_QWORD *)(a2 + 64) = v29;
      v30 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v30;
      *(_BYTE *)(a2 + 80) = v29 != v30;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
