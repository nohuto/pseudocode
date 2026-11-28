/*
 * XREFs of ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E27F8
 * Callers:
 *     ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2778 (-EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_b01a625b9778d691d4f48910c643e631__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18030AB30 (std--_Func_impl_no_alloc__lambda_b01a625b9778d691d4f48910c643e631__bool_std--basic__ea_18030AB30.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800CC944 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CCC10 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801586E8 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802AE1E4 (-IEndsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(__m128i *a1, __m128i *a2)
{
  __m128i v3; // xmm1
  __int64 v4; // rcx
  char *v5; // rbx
  char *v6; // r14
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // rcx
  char *v10; // rax
  unsigned __int16 *v11; // r8
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned __int16 *v15; // rcx
  unsigned int v16; // r12d
  int v17; // r15d
  __int64 v19; // rax
  __m128i *v20; // rax
  __m128i *v21; // rax
  __m128i v22; // [rsp+20h] [rbp-50h] BYREF
  __m128i v23; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-30h] BYREF
  char *v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  char *v28; // [rsp+B0h] [rbp+40h]
  unsigned __int16 *v29; // [rsp+C0h] [rbp+50h]
  unsigned __int16 *v30; // [rsp+C8h] [rbp+58h]

  if ( !a1->m128i_i64[1] )
    return a2->m128i_i64[1] == 0;
  v3 = *a1;
  v22.m128i_i64[0] = (__int64)L"*";
  v22.m128i_i64[1] = 1LL;
  v23 = v3;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&v25, &v23, &v22);
  v4 = v26;
  v5 = v25;
  if ( ((v26 - (_QWORD)v25) & 0xFFFFFFFFFFFFFFE0uLL) == 0x20 )
  {
    if ( !*((_QWORD *)v25 + 2)
      || (v23 = *a2,
          v22 = *(__m128i *)std::wstring::operator std::wstring_view(v25, v24),
          !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v22.m128i_i64, v23.m128i_i64)) )
    {
LABEL_18:
      std::vector<std::wstring>::_Tidy(&v25);
      return 1;
    }
    v4 = v26;
    v5 = v25;
  }
  v6 = (char *)v4;
  v7 = a2->m128i_i64[0];
  v8 = a2->m128i_i64[0] + 2 * a2->m128i_i64[1];
  if ( !*((_QWORD *)v5 + 2) )
    goto LABEL_4;
  v20 = (__m128i *)std::wstring::operator std::wstring_view(v5, v24);
  v22 = *a2;
  v23 = *v20;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v22, &v23) )
  {
    v5 += 32;
    v7 += 2LL * *((_QWORD *)v25 + 2);
    v4 = v26;
LABEL_4:
    if ( !*(_QWORD *)(v4 - 16) )
      goto LABEL_5;
    if ( *(_QWORD *)(v4 - 16) <= (unsigned __int64)((v8 - v7) >> 1) )
    {
      v21 = (__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v4 - 32), v24);
      v22 = *a2;
      v23 = *v21;
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::IEndsWith(&v22, &v23) )
      {
        v6 -= 32;
        v8 -= 2LL * *(_QWORD *)(v26 - 16);
LABEL_5:
        while ( v5 != v6 )
        {
          v9 = *((_QWORD *)v5 + 2);
          if ( v9 )
          {
            v10 = v5;
            if ( *((_QWORD *)v5 + 3) >= 8uLL )
              v10 = *(char **)v5;
            v11 = (unsigned __int16 *)&v10[2 * v9];
            v28 = v5;
            v30 = v11;
            v12 = v5;
            if ( *((_QWORD *)v5 + 3) >= 8uLL )
            {
              v12 = *(char **)v5;
              v28 = *(char **)v5;
            }
            v13 = ((char *)v11 - v12) >> 1;
            v14 = v8;
            if ( (v8 - v7) >> 1 >= v13 )
            {
              v22.m128i_i64[0] = v8 - 2 * v13;
LABEL_13:
              v15 = (unsigned __int16 *)v12;
              while ( 1 )
              {
                v29 = v15;
                if ( v15 == v11 )
                  break;
                v16 = *v15;
                v17 = _o_tolower(*(unsigned __int16 *)((char *)v15 + v7 - (_QWORD)v12));
                if ( v17 != (unsigned int)_o_tolower(v16) )
                {
                  if ( v7 == v22.m128i_i64[0] )
                    goto LABEL_22;
                  v12 = v28;
                  v7 += 2LL;
                  v11 = v30;
                  goto LABEL_13;
                }
                v12 = v28;
                v15 = v29 + 1;
                v11 = v30;
              }
              v14 = v7;
            }
LABEL_22:
            v7 = v14;
            if ( v14 == v8 )
            {
              if ( v25 )
              {
                std::_Destroy_range<std::allocator<std::wstring>>((__int64)v25, v26);
                std::_Deallocate<16,0>(v25, (v27 - (_QWORD)v25) & 0xFFFFFFFFFFFFFFE0uLL);
              }
              return 0;
            }
          }
          v19 = *((_QWORD *)v5 + 2);
          v5 += 32;
          v7 += 2 * v19;
        }
        goto LABEL_18;
      }
    }
  }
  std::vector<std::wstring>::_Tidy(&v25);
  return 0;
}
