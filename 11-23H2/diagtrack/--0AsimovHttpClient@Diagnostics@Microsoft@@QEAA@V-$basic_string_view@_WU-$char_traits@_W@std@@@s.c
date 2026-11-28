/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180194638
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x180180C2C (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1800FC654 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     std::make_shared_std::function_void___cdecl(unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t___)___lambda_510fd299e5c2fbd0d39258e09ede6f8c___ @ 0x1801945DC (std--make_shared_std--function_void___cdecl(unsigned_long_std--basic_string_view_wchar_t_std--ch.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801949C4 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E304C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(_QWORD *a1, __int64 a2)
{
  void **v3; // r14
  void **v4; // r15
  void **v5; // r12
  _QWORD *v6; // rdi
  const char *v7; // r9
  _WORD *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(); // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 (__fastcall ***v18)(); // rcx
  std::_Ref_count_base *v20[2]; // [rsp+28h] [rbp-69h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+38h] [rbp-59h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+48h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int64 dwUrlLength; // [rsp+108h] [rbp+77h]

  v3 = (void **)(a1 + 1);
  a1[1] = 0LL;
  a1[3] = 0LL;
  a1[4] = 7LL;
  *((_WORD *)a1 + 4) = 0;
  v4 = (void **)(a1 + 5);
  a1[5] = 0LL;
  a1[7] = 0LL;
  a1[8] = 7LL;
  *((_WORD *)a1 + 20) = 0;
  v5 = (void **)(a1 + 9);
  a1[9] = 0LL;
  a1[11] = 0LL;
  a1[12] = 7LL;
  *((_WORD *)a1 + 36) = 0;
  v6 = a1 + 13;
  a1[13] = 0LL;
  a1[15] = 0LL;
  a1[16] = 7LL;
  *((_WORD *)a1 + 52) = 0;
  a1[17] = 0LL;
  a1[18] = 0LL;
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 19));
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 132));
  a1[245] = 0LL;
  a1[246] = 0LL;
  Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 247));
  dwUrlLength = *(_QWORD *)(a2 + 8);
  if ( dwUrlLength )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 1;
    UrlComponents.dwUrlPathLength = 1;
    if ( !WinHttpCrackUrl(*(LPCWSTR *)a2, dwUrlLength, 0, &UrlComponents) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1D,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v7);
    std::wstring::assign<std::wstring_view,0>(v3, (__m128i *)a2);
    std::wstring::assign(v5, UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign(v4, UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    v8 = v6;
    if ( v6[3] >= 8uLL )
      v8 = (_WORD *)*v6;
    v6[2] = 0LL;
    *v8 = 0;
    v21[0] = (std::_Ref_count_base *)L"application/json";
    v21[1] = (std::_Ref_count_base *)16;
    v20[0] = (std::_Ref_count_base *)L"Accept";
    v20[1] = (std::_Ref_count_base *)6;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__m128i *)v20, (__m128i *)v21);
    v20[0] = (std::_Ref_count_base *)L"gzip, deflate";
    v20[1] = (std::_Ref_count_base *)13;
    v21[0] = (std::_Ref_count_base *)L"Accept-Encoding";
    v21[1] = (std::_Ref_count_base *)15;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__m128i *)v21, (__m128i *)v20);
    v20[0] = (std::_Ref_count_base *)L"application/x-json-stream; charset=utf-8";
    v20[1] = (std::_Ref_count_base *)40;
    v21[0] = (std::_Ref_count_base *)L"Content-Type";
    v21[1] = (std::_Ref_count_base *)12;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__m128i *)v21, (__m128i *)v20);
    v20[0] = (std::_Ref_count_base *)L"no-cache";
    v20[1] = (std::_Ref_count_base *)8;
    v21[0] = (std::_Ref_count_base *)L"Cache-Control";
    v21[1] = (std::_Ref_count_base *)13;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__m128i *)v21, (__m128i *)v20);
    v20[0] = (std::_Ref_count_base *)L"deflate";
    v20[1] = (std::_Ref_count_base *)7;
    v21[0] = (std::_Ref_count_base *)L"Content-Encoding";
    v21[1] = (std::_Ref_count_base *)16;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__m128i *)v21, (__m128i *)v20);
    v9 = std::make_shared_std::function_void___cdecl_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_______lambda_510fd299e5c2fbd0d39258e09ede6f8c___(v20);
    v10 = *v9;
    v11 = v9[1];
    *v9 = 0LL;
    v9[1] = 0LL;
    a1[245] = v10;
    v12 = (__int64 (__fastcall ***)())a1[246];
    a1[246] = v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v20[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v20[1]);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v20,
      a1 + 245);
    v14 = v13;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v21,
      v13);
    v16 = *v15;
    *v15 = a1[251];
    a1[251] = v16;
    v17 = v15[1];
    v15[1] = a1[252];
    a1[252] = v17;
    if ( v21[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21[1]);
    v18 = (__int64 (__fastcall ***)())v14[1];
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
  }
  return a1;
}
