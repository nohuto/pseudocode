/*
 * XREFs of ??$_Find_hint@Uhstring@winrt@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@AEBUhstring@winrt@@@Z @ 0x18018CF24
 * Callers:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBUhstring@winrt@@U12@@1@@Z @ 0x18018CA20 (--$_Emplace_hint@AEBU-$pair@$$CBUhstring@winrt@@U12@@std@@@-$_Tree@V-$_Tmap_traits@Uhstring@winr.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180041294 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x180073C50 (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18011DD0C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ??$_Find_lower_bound@Uhstring@winrt@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@AEBUhstring@winrt@@@Z @ 0x18018D260 (--$_Find_lower_bound@Uhstring@winrt@@@-$_Tree@V-$_Tmap_traits@Uhstring@winrt@@U12@U-$less@Uhstri.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Find_hint<winrt::hstring>(
        __int64 ***a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 **v4; // rsi
  __m128i v9; // xmm2
  __int64 *v10; // rax
  int v11; // eax
  __int64 *v12; // r15
  __m128i v13; // xmm1
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rsi
  __int64 *v17; // rcx
  __int64 *v18; // rax
  __int64 *v19; // rdx
  __int64 *v20; // r8
  __int64 i; // rax
  __m128i v22; // xmm1
  __int64 *v23; // rax
  int v24; // eax
  bool v25; // zf
  __m128i v26; // xmm1
  __int64 *v27; // rax
  int v28; // eax
  __int64 **v29; // rax
  __int64 *v30; // rsi
  __m128i v31; // xmm1
  __int64 *v32; // rax
  int v33; // eax
  __int64 v34; // rbx
  __m128i v35; // xmm1
  __int64 *v36; // rax
  int v37; // eax
  bool v38; // sf
  char v39; // al
  _QWORD v41[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v42[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v43; // [rsp+40h] [rbp-20h] BYREF
  __int64 v44; // [rsp+50h] [rbp-10h]
  __int64 *v45; // [rsp+90h] [rbp+30h] BYREF

  v4 = *a1;
  if ( *((_BYTE *)a3 + 25) )
  {
    if ( *((_BYTE *)v4[1] + 25)
      || (v9 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v41),
          v10 = winrt::hstring::operator std::basic_string_view<unsigned short>(v4[2] + 4, v42),
          LOBYTE(v11) = std::_Traits_compare<std::char_traits<unsigned short>>(
                          *v10,
                          v10[1],
                          (unsigned __int16 *)v9.m128i_i64[0],
                          _mm_srli_si128(v9, 8).m128i_u64[0]),
          v11 < 0) )
    {
      *(_QWORD *)a2 = v4[2];
      *(_BYTE *)(a2 + 16) = 0;
LABEL_39:
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_40;
    }
    goto LABEL_29;
  }
  v12 = a3 + 4;
  v13 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a3 + 4, v42);
  v14 = winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v41);
  LOBYTE(v15) = std::_Traits_compare<std::char_traits<unsigned short>>(
                  *v14,
                  v14[1],
                  (unsigned __int16 *)v13.m128i_i64[0],
                  _mm_srli_si128(v13, 8).m128i_u64[0]);
  if ( a3 != *v4 )
  {
    if ( v15 < 0 )
    {
      v16 = *a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v16 = a3[1];
        v17 = a3;
        v18 = a3;
        if ( !*(_BYTE *)(v16 + 25) )
        {
          v19 = a3;
          v20 = a3;
          do
          {
            v17 = v20;
            if ( v19 != *(__int64 **)v16 )
              break;
            v18 = (__int64 *)v16;
            v16 = *(_QWORD *)(v16 + 8);
            v19 = v18;
            v20 = v18;
            v17 = v18;
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
        if ( *((_BYTE *)v18 + 25) )
          v16 = (__int64)v17;
      }
      else
      {
        for ( i = *(_QWORD *)(v16 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v16 = i;
      }
      v22 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v42);
      v23 = winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)(v16 + 32), v41);
      LOBYTE(v24) = std::_Traits_compare<std::char_traits<unsigned short>>(
                      *v23,
                      v23[1],
                      (unsigned __int16 *)v22.m128i_i64[0],
                      _mm_srli_si128(v22, 8).m128i_u64[0]);
      if ( v24 >= 0 )
        goto LABEL_29;
      v25 = *(_BYTE *)(*(_QWORD *)(v16 + 16) + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( !v25 )
      {
        *(_QWORD *)a2 = v16;
        goto LABEL_39;
      }
      *(_QWORD *)a2 = a3;
LABEL_25:
      *(_QWORD *)(a2 + 8) = 1LL;
      goto LABEL_40;
    }
    v26 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v42);
    v27 = winrt::hstring::operator std::basic_string_view<unsigned short>(v12, v41);
    LOBYTE(v28) = std::_Traits_compare<std::char_traits<unsigned short>>(
                    *v27,
                    v27[1],
                    (unsigned __int16 *)v26.m128i_i64[0],
                    _mm_srli_si128(v26, 8).m128i_u64[0]);
    if ( v28 >= 0 )
    {
      *(_BYTE *)(a2 + 16) = 1;
    }
    else
    {
      v45 = a3;
      v29 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>,std::_Iterator_base0>::operator++(&v45);
      v30 = *v29;
      if ( !*((_BYTE *)*v29 + 25) )
      {
        v31 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(v30 + 4, v42);
        v32 = winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v41);
        LOBYTE(v33) = std::_Traits_compare<std::char_traits<unsigned short>>(
                        *v32,
                        v32[1],
                        (unsigned __int16 *)v31.m128i_i64[0],
                        _mm_srli_si128(v31, 8).m128i_u64[0]);
        if ( v33 >= 0 )
          goto LABEL_29;
      }
      v25 = *(_BYTE *)(a3[2] + 25) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v25 )
      {
        *(_QWORD *)a2 = v30;
        goto LABEL_25;
      }
    }
    *(_QWORD *)a2 = a3;
    goto LABEL_39;
  }
  if ( v15 >= 0 )
  {
LABEL_29:
    std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Find_lower_bound<winrt::hstring>(
      a1,
      &v43,
      a4);
    v34 = v44;
    if ( *(_BYTE *)(v44 + 25)
      || (v35 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)(v44 + 32), v42),
          v36 = winrt::hstring::operator std::basic_string_view<unsigned short>(a4, v41),
          LOBYTE(v37) = std::_Traits_compare<std::char_traits<unsigned short>>(
                          *v36,
                          v36[1],
                          (unsigned __int16 *)v35.m128i_i64[0],
                          _mm_srli_si128(v35, 8).m128i_u64[0]),
          v38 = v37 < 0,
          v39 = 1,
          v38) )
    {
      v39 = 0;
    }
    if ( v39 )
    {
      *(_QWORD *)a2 = v34;
      *(_QWORD *)(a2 + 8) = 2LL;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_40;
    }
    *(_OWORD *)a2 = v43;
    goto LABEL_8;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1LL;
LABEL_8:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_40:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
