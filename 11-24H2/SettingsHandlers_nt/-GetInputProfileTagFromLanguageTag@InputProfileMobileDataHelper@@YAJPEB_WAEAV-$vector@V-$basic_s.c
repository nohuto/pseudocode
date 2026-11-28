/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802AE054
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802AE284 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180042158 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x180056520 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1802921E4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180293990 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x1802ADB58 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___ @ 0x1802ADEA8 (std--lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___Input_ea_1802ADEA8.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(_WORD *a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  LPCWCH *v6; // rax
  int *v7; // rsi
  char v8; // di
  int v9; // r14d
  const WCHAR *v10; // r8
  char v11; // al
  LPCWCH *v13; // rdi
  const WCHAR *v14; // r8
  __int64 v15; // rdx
  LPCWCH lpString2[2]; // [rsp+38h] [rbp-70h] BYREF
  int cchCount1; // [rsp+48h] [rbp-60h]
  unsigned __int64 v18; // [rsp+50h] [rbp-58h]
  __m256i v19; // [rsp+58h] [rbp-50h] BYREF

  v4 = a2[1];
  if ( *a2 != v4 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(*a2, v4);
    a2[1] = *a2;
  }
  std::wstring::wstring(lpString2, a1);
  std::wstring::append((void **)lpString2, L"-t-", 3uLL);
  *(_OWORD *)&v19.m256i_u64[1] = 0LL;
  v6 = lpString2;
  if ( v18 > 7 )
    v6 = (LPCWCH *)lpString2[0];
  v19.m256i_i64[0] = (__int64)v6;
  v7 = (int *)std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___(
                v5,
                (__int64)&load_config_used,
                (const WCHAR **)&v19);
  if ( v7 == &load_config_used )
    goto LABEL_15;
  v8 = 0;
  v9 = cchCount1;
  while ( 1 )
  {
    v10 = (const WCHAR *)lpString2;
    if ( v18 > 7 )
      v10 = lpString2[0];
    if ( CompareStringOrdinal(*(LPCWCH *)v7, v9, v10, v9, 1) != 2 )
      break;
    v8 = 1;
    if ( v7 == (int *)&off_18031AB70 )
    {
      v11 = 1;
      goto LABEL_16;
    }
    v7 -= 6;
  }
  v11 = 0;
  if ( !v8 )
    goto LABEL_15;
LABEL_16:
  v13 = (LPCWCH *)(v7 + 6);
  if ( v11 )
    v13 = (LPCWCH *)v7;
  if ( v13 == (LPCWCH *)&load_config_used )
  {
LABEL_15:
    std::wstring::_Tidy_deallocate((__int64)lpString2);
    return 2147943568LL;
  }
  else
  {
    while ( 1 )
    {
      v14 = (const WCHAR *)lpString2;
      if ( v18 > 7 )
        v14 = lpString2[0];
      if ( CompareStringOrdinal(*v13, v9, v14, v9, 1) != 2 )
        break;
      std::wstring::wstring(&v19, *v13);
      v15 = a2[1];
      if ( v15 == a2[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, v15, (__int64)&v19);
      }
      else
      {
        *(_OWORD *)v15 = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
        *(__m256i *)v15 = v19;
        v19.m256i_i64[2] = 0LL;
        v19.m256i_i64[3] = 7LL;
        v19.m256i_i16[0] = 0;
        a2[1] += 32LL;
      }
      std::wstring::_Tidy_deallocate((__int64)&v19);
      v13 += 3;
    }
    std::wstring::_Tidy_deallocate((__int64)lpString2);
    return 0LL;
  }
}
