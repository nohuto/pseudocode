/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180199D0C
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x18018ED64 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1800B1C4C (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B4030 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A094 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A768C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdi
  const char *v4; // r9
  _WORD *v5; // rax
  std::_Ref_count_base *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v14[2]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-59h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+48h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  _DWORD *v19; // [rsp+100h] [rbp+6Fh]
  __int64 dwUrlLength; // [rsp+108h] [rbp+77h]

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 7LL;
  *(_WORD *)(a1 + 72) = 0;
  v3 = (_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 152));
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 1056));
  *(_QWORD *)(a1 + 1960) = 0LL;
  *(_QWORD *)(a1 + 1968) = 0LL;
  Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 1976));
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
        (void *)0x1C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v4);
    std::wstring::assign<std::wstring_view,0>((void **)(a1 + 8), (__m128i *)a2);
    std::wstring::assign((char *)(a1 + 72), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((char *)(a1 + 40), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    v5 = v3;
    if ( v3[3] >= 8uLL )
      v5 = (_WORD *)*v3;
    v3[2] = 0LL;
    *v5 = 0;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v3);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v3);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v3);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v3);
    v15[0] = L"deflate";
    v15[1] = 7LL;
    v14[0] = (std::_Ref_count_base *)L"Content-Encoding";
    v14[1] = (std::_Ref_count_base *)16;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v3);
    v19 = operator new(0x50uLL);
    *(_OWORD *)v19 = 0LL;
    v19[2] = 1;
    v19[3] = 1;
    *(_QWORD *)v19 = &std::_Ref_count_obj2<std::function<void (unsigned long,std::wstring_view)>>::`vftable';
    *((_QWORD *)v19 + 2) = off_180337DB8;
    *((_QWORD *)v19 + 9) = v19 + 4;
    *(_QWORD *)(a1 + 1960) = v19 + 4;
    v6 = *(std::_Ref_count_base **)(a1 + 1968);
    *(_QWORD *)(a1 + 1968) = v19;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v15,
      (_QWORD *)(a1 + 1960));
    v8 = v7;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v14,
      v7);
    v10 = *v9;
    *v9 = *(_QWORD *)(a1 + 2008);
    *(_QWORD *)(a1 + 2008) = v10;
    v11 = v9[1];
    v9[1] = *(_QWORD *)(a1 + 2016);
    *(_QWORD *)(a1 + 2016) = v11;
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
    v12 = (std::_Ref_count_base *)v8[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  return a1;
}
