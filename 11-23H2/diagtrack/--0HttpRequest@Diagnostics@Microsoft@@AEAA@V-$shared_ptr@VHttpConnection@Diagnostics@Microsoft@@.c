/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E3B1C
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E439C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180035388 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800AAD98 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x1800AC6A4 (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x18010574C (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180105914 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x18011A70C (-_Buy_nonzero@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x180120960 (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        char a4,
        int Buffer,
        __m128i *a6,
        _QWORD *a7,
        __int64 a8,
        char a9,
        _QWORD *a10,
        _QWORD *a11,
        __int64 a12)
{
  __int64 v14; // rax
  const WCHAR *v15; // r13
  int v16; // ebx
  void **v17; // r14
  __int64 v18; // r12
  size_t v19; // rdx
  char *v20; // rsi
  size_t v21; // rdi
  _QWORD *v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rsi
  const char *v25; // r9
  const WCHAR *v26; // rdx
  void *v27; // rax
  HINTERNET *v28; // rdi
  const char *v29; // r9
  DWORD *v30; // rbx
  const char *v31; // r9
  const char *v32; // r9
  __int64 v33; // rdi
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  __int64 *v38; // rax
  __int64 (__fastcall ***v39)(); // rcx
  __int64 (__fastcall ***v40)(); // rcx
  void *v42; // [rsp+40h] [rbp-28h] BYREF
  __int64 v43; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v44; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v47; // [rsp+C0h] [rbp+58h] BYREF
  int v48; // [rsp+C4h] [rbp+5Ch]
  char v49; // [rsp+C8h] [rbp+60h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v14 = a2[1];
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v15 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring((_QWORD *)(a1 + 16), a3);
  *(_BYTE *)(a1 + 48) = a4;
  v16 = (unsigned __int8)Buffer;
  *(_BYTE *)(a1 + 49) = Buffer;
  v17 = (void **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v18 = (__int64)a7;
  v19 = a7[1] - *a7;
  if ( v19 )
  {
    std::vector<enum gsl::byte>::_Buy_nonzero((_QWORD *)(a1 + 56), v19);
    v20 = (char *)*v17;
    v21 = *(_QWORD *)(v18 + 8) - *(_QWORD *)v18;
    memmove_0(*v17, *(const void **)v18, v21);
    *(_QWORD *)(a1 + 64) = &v20[v21];
    a7 = 0LL;
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>((__int64 *)&a7);
  }
  std::wstring::wstring((_QWORD *)(a1 + 80), a6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 112),
    a11);
  *(_QWORD *)(a1 + 128) = a8;
  *(_QWORD *)(a1 + 136) = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 144));
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_BYTE *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  v22 = a10;
  v23 = a10[1];
  if ( v23 )
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
  *(_QWORD *)(a1 + 264) = *v22;
  *(_QWORD *)(a1 + 272) = v22[1];
  *(_BYTE *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = a12;
  a7 = (_QWORD *)(a1 + 312);
  v24 = operator new(0xA0uLL);
  a7 = v24;
  *(_OWORD *)v24 = 0LL;
  *((_DWORD *)v24 + 2) = 1;
  *((_DWORD *)v24 + 3) = 1;
  *v24 = &std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::`vftable';
  v24[2] = 0LL;
  v24[3] = 0LL;
  v24[4] = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(v24 + 5), 2);
  v24[15] = 0LL;
  v24[16] = 0LL;
  v24[17] = 0LL;
  v24[18] = 0LL;
  *((_WORD *)v24 + 76) = 0;
  *(_QWORD *)(a1 + 312) = v24 + 2;
  *(_QWORD *)(a1 + 320) = v24;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_BYTE *)(a1 + 344) = 0;
  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**(_QWORD **)a1, (ImpersonationScope *)&v42);
  if ( (_BYTE)v16 )
  {
    if ( v16 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3F,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v25);
    v26 = (const WCHAR *)L"POST";
  }
  else
  {
    v26 = L"GET";
  }
  if ( *((_QWORD *)v15 + 3) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v27 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v26, v15, 0LL, 0LL, 0LL, 0x800000u);
  v28 = (HINTERNET *)(a1 + 136);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)(a1 + 136),
    v27);
  if ( !*(_QWORD *)(a1 + 136) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      (const char *)retaddr);
  if ( WinHttpSetStatusCallback(
         *(HINTERNET *)(a1 + 136),
         (WINHTTP_STATUS_CALLBACK)Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x97F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v29);
  v47 = 118;
  v48 = 3;
  v30 = (DWORD *)&v47;
  do
  {
    if ( !WinHttpSetOption(*v28, *v30, v30 + 1, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4F,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v31);
    v30 += 2;
  }
  while ( v30 != (DWORD *)&v49 );
  if ( a9 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v28, 0x4Fu, &Buffer, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x55,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v32);
  }
  v33 = *(_QWORD *)(a1 + 240);
  v34 = *(_QWORD *)(a1 + 232);
  v35 = v33 - v34;
  if ( (unsigned __int64)(v33 - v34) <= 0x2000 )
  {
    if ( v35 >= 0x2000 )
      goto LABEL_27;
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 248) - v34) < 0x2000 )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a1 + 232, 0x2000uLL);
      goto LABEL_27;
    }
    v37 = 0x2000 - v35;
    memset_0(*(void **)(a1 + 240), 0, 0x2000 - v35);
    v36 = v37 + v33;
  }
  else
  {
    v36 = v34 + 0x2000;
  }
  *(_QWORD *)(a1 + 240) = v36;
LABEL_27:
  v38 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(&v43);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(a1 + 288),
    v38);
  if ( v44 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v44);
  ImpersonationScope::~ImpersonationScope(&v42);
  v39 = (__int64 (__fastcall ***)())a2[1];
  if ( v39 )
    std::_Ref_count_base::_Decref(v39);
  v40 = (__int64 (__fastcall ***)())a11[1];
  if ( v40 )
    std::_Ref_count_base::_Decref(v40);
  return a1;
}
