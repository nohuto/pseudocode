/*
 * XREFs of ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180183440
 * Callers:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@1@@Z @ 0x18018334C (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@@std.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180021380 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005E170 (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_trait.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005E4A4 (--$_Lower_bound_duplicate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_hint<std::wstring_view>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4)
{
  __int64 v4; // r11
  __int64 v8; // rcx
  __m128i v9; // xmm1
  int v10; // eax
  __int64 ***v11; // r11
  __m128i *v12; // r11
  __m128i *v13; // rax
  __m128i *v14; // rcx
  __m128i *v15; // rdx
  __m128i *i; // rax
  __int64 v17; // r11
  char v18; // cl
  __int64 result; // rax
  __m128i v20; // xmm2
  __m128i v21; // xmm1
  __m128i *v22; // r11
  char v23; // bp
  __int64 *v24; // rax
  __m128i *v25; // rcx
  __m128i *v26; // rcx
  __m128i *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r9
  bool v30; // zf
  __int128 v31; // xmm0
  __int128 v32; // [rsp+20h] [rbp-28h] BYREF
  __m128i *v33; // [rsp+30h] [rbp-18h]

  v4 = Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
  if ( !a3[1].m128i_i8[9] )
  {
    v9 = a3[2];
    v10 = std::_Traits_compare<std::char_traits<wchar_t>>(
            a4->m128i_i64[0],
            _mm_srli_si128(*a4, 8).m128i_u64[0],
            (unsigned __int16 *)a3[2].m128i_i64[0],
            _mm_srli_si128(v9, 8).m128i_u64[0]);
    if ( a3 == (__m128i *)*v11 )
    {
      if ( v10 < 0 )
      {
        *(_QWORD *)a2 = a3;
        *(_DWORD *)(a2 + 8) = 1;
        *(_BYTE *)(a2 + 16) = 0;
        return a2;
      }
      goto LABEL_37;
    }
    if ( v10 < 0 )
    {
      v12 = (__m128i *)a3->m128i_i64[0];
      v13 = a3;
      if ( *(_BYTE *)(a3->m128i_i64[0] + 25) )
      {
        v12 = (__m128i *)a3->m128i_i64[1];
        v14 = a3;
        if ( !v12[1].m128i_i8[9] )
        {
          v15 = a3;
          do
          {
            v14 = v15;
            if ( v15 != (__m128i *)v12->m128i_i64[0] )
              break;
            v13 = v12;
            v12 = (__m128i *)v12->m128i_i64[1];
            v15 = v13;
            v14 = v13;
          }
          while ( !v12[1].m128i_i8[9] );
        }
        if ( v13[1].m128i_i8[9] )
          v12 = v14;
      }
      else
      {
        for ( i = (__m128i *)v12[1].m128i_i64[0]; !i[1].m128i_i8[9]; i = (__m128i *)i[1].m128i_i64[0] )
          v12 = i;
      }
      if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                  v12[2].m128i_i64[0],
                  _mm_srli_si128(v12[2], 8).m128i_u64[0],
                  (unsigned __int16 *)a4->m128i_i64[0],
                  _mm_srli_si128(*a4, 8).m128i_u64[0]) >= 0 )
        goto LABEL_37;
      v18 = *(_BYTE *)(*(_QWORD *)(v17 + 16) + 25LL);
      result = a2;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v18 )
      {
        *(_QWORD *)a2 = v17;
LABEL_23:
        *(_DWORD *)(a2 + 8) = 0;
        return result;
      }
      *(_QWORD *)a2 = a3;
      goto LABEL_25;
    }
    v20 = v9;
    v21 = *a4;
    if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                v20.m128i_i64[0],
                _mm_srli_si128(v20, 8).m128i_u64[0],
                (unsigned __int16 *)a4->m128i_i64[0],
                _mm_srli_si128(*a4, 8).m128i_u64[0]) >= 0 )
    {
      *(_QWORD *)a2 = a3;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_44;
    }
    v22 = (__m128i *)a3[1].m128i_i64[0];
    v23 = v22[1].m128i_i8[9];
    if ( v23 )
    {
      v22 = (__m128i *)a3->m128i_i64[1];
      if ( v22[1].m128i_i8[9] )
      {
LABEL_40:
        *(_BYTE *)(a2 + 16) = 0;
        result = a2;
        if ( v23 )
        {
          *(_QWORD *)a2 = a3;
          goto LABEL_23;
        }
        *(_QWORD *)a2 = v22;
LABEL_25:
        *(_DWORD *)(a2 + 8) = 1;
        return result;
      }
      v24 = (__int64 *)a3;
      do
      {
        v25 = v22;
        if ( v24 != (__int64 *)v22[1].m128i_i64[0] )
          break;
        v22 = (__m128i *)v22->m128i_i64[1];
        v24 = (__int64 *)v25;
      }
      while ( !v22[1].m128i_i8[9] );
    }
    else
    {
      v26 = (__m128i *)v22->m128i_i64[0];
      if ( !*(_BYTE *)(v22->m128i_i64[0] + 25) )
      {
        do
        {
          v22 = v26;
          v26 = (__m128i *)v26->m128i_i64[0];
        }
        while ( !v26[1].m128i_i8[9] );
      }
    }
    if ( !v22[1].m128i_i8[9]
      && (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                v21.m128i_i64[0],
                _mm_srli_si128(v21, 8).m128i_u64[0],
                (unsigned __int16 *)v22[2].m128i_i64[0],
                _mm_srli_si128(v22[2], 8).m128i_u64[0]) >= 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_40;
  }
  if ( *(_BYTE *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 8) + 25LL)
    || (int)std::_Traits_compare<std::char_traits<wchar_t>>(
              *(_QWORD *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 16)
                        + 32LL),
              _mm_srli_si128(
                *(__m128i *)(*(_QWORD *)(Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap + 16)
                           + 32LL),
                8).m128i_u64[0],
              (unsigned __int16 *)a4->m128i_i64[0],
              _mm_srli_si128(*a4, 8).m128i_u64[0]) < 0 )
  {
    *(_QWORD *)a2 = *(_QWORD *)(v4 + 16);
    *(_BYTE *)(a2 + 16) = 0;
LABEL_44:
    *(_DWORD *)(a2 + 8) = 0;
    return a2;
  }
LABEL_37:
  std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Find_lower_bound<std::wstring_view>(
    v8,
    (__int64)&v32,
    a4);
  v27 = v33;
  v30 = std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
          v28,
          v33,
          a4,
          v29) == 0;
  result = a2;
  if ( v30 )
  {
    v31 = v32;
    *(_BYTE *)(a2 + 16) = 0;
    *(_OWORD *)a2 = v31;
  }
  else
  {
    *(_QWORD *)a2 = v27;
    *(_DWORD *)(a2 + 8) = 2;
    *(_BYTE *)(a2 + 16) = 1;
  }
  return result;
}
