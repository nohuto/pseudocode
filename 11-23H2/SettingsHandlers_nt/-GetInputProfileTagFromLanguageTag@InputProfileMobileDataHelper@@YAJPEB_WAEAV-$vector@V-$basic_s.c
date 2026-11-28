/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18025B614
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x18025B830 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x1800D3DF0 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180244E5C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1802467F0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x18025B1B8 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___ @ 0x18025B468 (std--lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___Input_ea_18025B468.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  LPCWCH *v5; // rax
  int *v6; // rdi
  char v7; // bl
  int v8; // r14d
  const WCHAR *v9; // r8
  char v10; // al
  LPCWCH *v12; // rbx
  const WCHAR *v13; // r8
  __m256i *v14; // rdx
  LPCWCH lpString2[2]; // [rsp+38h] [rbp-70h] BYREF
  int cchCount1; // [rsp+48h] [rbp-60h]
  unsigned __int64 v17; // [rsp+50h] [rbp-58h]
  __m256i v18; // [rsp+58h] [rbp-50h] BYREF

  std::vector<std::wstring>::clear(a2);
  std::wstring::wstring(lpString2, a1);
  std::wstring::append((void **)lpString2, L"-t-", 3uLL);
  *(_OWORD *)&v18.m256i_u64[1] = 0LL;
  v5 = lpString2;
  if ( v17 >= 8 )
    v5 = (LPCWCH *)lpString2[0];
  v18.m256i_i64[0] = (__int64)v5;
  v6 = (int *)std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___(
                v4,
                (__int64)&load_config_used,
                (const WCHAR **)&v18);
  if ( v6 == &load_config_used )
    goto LABEL_13;
  v7 = 0;
  v8 = cchCount1;
  while ( 1 )
  {
    v9 = (const WCHAR *)lpString2;
    if ( v17 >= 8 )
      v9 = lpString2[0];
    if ( CompareStringOrdinal(*(LPCWCH *)v6, v8, v9, v8, 1) != 2 )
      break;
    v7 = 1;
    if ( v6 == (int *)&off_1802B5710 )
    {
      v10 = 1;
      goto LABEL_14;
    }
    v6 -= 6;
  }
  v10 = 0;
  if ( !v7 )
    goto LABEL_13;
LABEL_14:
  v12 = (LPCWCH *)(v6 + 6);
  if ( v10 )
    v12 = (LPCWCH *)v6;
  if ( v12 == (LPCWCH *)&load_config_used )
  {
LABEL_13:
    std::wstring::_Tidy_deallocate((__int64)lpString2);
    return 2147943568LL;
  }
  else
  {
    while ( 1 )
    {
      v13 = (const WCHAR *)lpString2;
      if ( v17 >= 8 )
        v13 = lpString2[0];
      if ( CompareStringOrdinal(*v12, v8, v13, v8, 1) != 2 )
        break;
      std::wstring::wstring(&v18, (__int64)*v12);
      v14 = (__m256i *)a2[1];
      if ( v14 == (__m256i *)a2[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, v14, (__int64)&v18);
      }
      else
      {
        v14->m256i_i64[0] = 0LL;
        v14->m256i_i64[2] = 0LL;
        v14->m256i_i64[3] = 0LL;
        *v14 = v18;
        v18.m256i_i64[2] = 0LL;
        v18.m256i_i64[3] = 7LL;
        v18.m256i_i16[0] = 0;
        a2[1] += 32LL;
      }
      std::wstring::_Tidy_deallocate((__int64)&v18);
      v12 += 3;
    }
    std::wstring::_Tidy_deallocate((__int64)lpString2);
    return 0LL;
  }
}
