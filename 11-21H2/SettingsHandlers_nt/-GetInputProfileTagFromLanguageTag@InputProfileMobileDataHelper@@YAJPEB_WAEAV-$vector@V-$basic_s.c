/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802347D4
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180219E38 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x18023456C (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802346D4 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(_WORD *Src, __int64 *a2)
{
  unsigned __int64 v4; // r8
  __int64 v5; // r8
  const WCHAR *v6; // r15
  LPCWCH *v7; // rdi
  unsigned __int64 v8; // rbx
  const WCHAR **v9; // r12
  const WCHAR *v10; // r10
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  const char *v17; // r9
  char v19; // bl
  int v20; // r14d
  const WCHAR *v21; // r8
  char v22; // al
  LPCWCH *v23; // rbx
  const WCHAR *v24; // r8
  WCHAR *v25; // rdx
  unsigned __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  LPCWCH lpString2[2]; // [rsp+38h] [rbp-70h] BYREF
  int cchCount1[2]; // [rsp+48h] [rbp-60h]
  unsigned __int64 v31; // [rsp+50h] [rbp-58h]
  __int128 v32; // [rsp+58h] [rbp-50h] BYREF
  __int128 v33; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  std::_Destroy_range<std::allocator<std::wstring>>(*a2, a2[1]);
  a2[1] = *a2;
  *(_QWORD *)cchCount1 = 0LL;
  v31 = 7LL;
  LOWORD(lpString2[0]) = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( Src[v4] );
  std::wstring::assign((char **)lpString2, Src, v4);
  std::wstring::append((const void **)lpString2, L"-t-", v5);
  v6 = (const WCHAR *)lpString2;
  if ( v31 >= 8 )
    v6 = lpString2[0];
  v7 = (LPCWCH *)&off_180280D20;
  v8 = 162LL;
  do
  {
    v9 = &v7[3 * (v8 >> 1)];
    v10 = *v9;
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = -1LL;
    do
      ++v12;
    while ( v6[v12] );
    v13 = v6;
    if ( v11 < v12 )
      v13 = *v9;
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = CompareStringOrdinal(v10, v14, v6, v14, 1);
    if ( !v15 )
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0x134, v16, v17);
    if ( v15 == 1 )
    {
      v7 = v9 + 3;
      v8 += -1LL - (v8 >> 1);
    }
    else
    {
      v8 >>= 1;
    }
  }
  while ( (__int64)v8 > 0 );
  if ( v7 == (LPCWCH *)&load_config_used )
  {
    if ( v31 >= 8 )
      std::_Deallocate<16,0>((char *)lpString2[0], 2 * v31 + 2);
    return 2147943568LL;
  }
  else
  {
    v19 = 0;
    v20 = cchCount1[0];
    while ( 1 )
    {
      v21 = (const WCHAR *)lpString2;
      if ( v31 >= 8 )
        v21 = lpString2[0];
      if ( CompareStringOrdinal(*v7, v20, v21, v20, 1) != 2 )
        break;
      v19 = 1;
      if ( v7 == (LPCWCH *)&off_180280D20 )
      {
        v22 = 1;
LABEL_34:
        v23 = v7 + 3;
        if ( v22 )
          v23 = v7;
        if ( v23 == (LPCWCH *)&load_config_used )
        {
          if ( v31 >= 8 )
            std::_Deallocate<16,0>((char *)lpString2[0], 2 * v31 + 2);
          return 2147943568LL;
        }
        else
        {
          while ( 1 )
          {
            v24 = (const WCHAR *)lpString2;
            if ( v31 >= 8 )
              v24 = lpString2[0];
            if ( CompareStringOrdinal(*v23, v20, v24, v20, 1) != 2 )
              break;
            v25 = (WCHAR *)*v23;
            *(_QWORD *)&v33 = 0LL;
            *((_QWORD *)&v33 + 1) = 7LL;
            LOWORD(v32) = 0;
            v26 = -1LL;
            do
              ++v26;
            while ( v25[v26] );
            std::wstring::assign((char **)&v32, v25, v26);
            v27 = a2[1];
            if ( v27 == a2[2] )
            {
              std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, (_QWORD *)v27, (__int64)&v32);
              v28 = *((_QWORD *)&v33 + 1);
            }
            else
            {
              *(_OWORD *)v27 = v32;
              *(_OWORD *)(v27 + 16) = v33;
              v28 = 7LL;
              LOWORD(v32) = 0;
              a2[1] += 32LL;
            }
            if ( v28 >= 8 )
              std::_Deallocate<16,0>((char *)v32, 2 * v28 + 2);
            v23 += 3;
          }
          if ( v31 >= 8 )
            std::_Deallocate<16,0>((char *)lpString2[0], 2 * v31 + 2);
          return 0LL;
        }
      }
      v7 -= 3;
    }
    v22 = 0;
    if ( v19 )
      goto LABEL_34;
    if ( v31 >= 8 )
      std::_Deallocate<16,0>((char *)lpString2[0], 2 * v31 + 2);
    return 2147943568LL;
  }
}
