/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x1800FC490
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1800FBD8C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18007627C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x1800FCD6C (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800FCDE4 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800FD474 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??0?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@XZ @ 0x1800FD538 (--0-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FDBD8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        char a4,
        int Buffer,
        __m128i *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        _QWORD *a10,
        _QWORD *a11)
{
  __int64 v13; // rax
  const WCHAR *v14; // r12
  int v15; // ebx
  void **v16; // r15
  const void *v17; // r13
  __int64 v18; // rax
  size_t v19; // rdi
  _BYTE *v20; // rsi
  void *v21; // r13
  HINTERNET *v22; // rsi
  _QWORD *v23; // rcx
  __int64 v24; // rax
  const char *v25; // r9
  const WCHAR *v26; // rdx
  HINTERNET v27; // rax
  const char *v28; // r9
  const char *v29; // r9
  DWORD v30; // edx
  int *i; // rbx
  const char *v32; // r9
  __int64 v33; // rsi
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rbx
  __int64 v37; // rax
  __int64 *v38; // rax
  const char *v39; // r9
  std::_Ref_count_base *v40; // rcx
  std::_Ref_count_base *v41; // rcx
  const char *v43; // r9
  void *v44; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v45[8]; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v46; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  int v49; // [rsp+B0h] [rbp+50h] BYREF
  int v50; // [rsp+B4h] [rbp+54h]
  __int64 v51; // [rsp+B8h] [rbp+58h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v13 = a2[1];
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v14 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring((_QWORD *)(a1 + 16), a3);
  *(_BYTE *)(a1 + 48) = a4;
  v15 = (unsigned __int8)Buffer;
  *(_BYTE *)(a1 + 49) = Buffer;
  v16 = (void **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v17 = *(const void **)a7;
  v18 = *(_QWORD *)(a7 + 8);
  a7 = v18;
  if ( v17 != (const void *)v18 )
  {
    v19 = v18 - (_QWORD)v17;
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw(a1 + 56, v18 - (_QWORD)v17);
    v20 = *v16;
    memmove_0(*v16, v17, v19);
    *(_QWORD *)(a1 + 64) = a7 + v20 - (_BYTE *)v17;
  }
  std::wstring::wstring((_QWORD *)(a1 + 80), a6);
  v21 = a11;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 112),
    a11);
  *(_QWORD *)(a1 + 128) = a8;
  v22 = (HINTERNET *)(a1 + 136);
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
  v23 = a10;
  v24 = a10[1];
  if ( v24 )
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
  *(_QWORD *)(a1 + 264) = *v23;
  *(_QWORD *)(a1 + 272) = v23[1];
  *(_BYTE *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(a1 + 304);
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_BYTE *)(a1 + 336) = 0;
  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**(_QWORD **)a1, &v44);
  if ( (_BYTE)v15 )
  {
    if ( v15 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3C,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v25);
    v26 = L"POST";
  }
  else
  {
    v26 = (const WCHAR *)L"GET";
  }
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v27 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v26, v14, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a1 + 136,
    v27);
  if ( !*v22 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v28);
  if ( WinHttpSetStatusCallback(
         *v22,
         Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x17F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v29);
  v30 = 118;
  v49 = 118;
  v50 = 3;
  for ( i = &v49; ; v30 = *i )
  {
    if ( !WinHttpSetOption(*v22, v30, i + 1, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4C,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v32);
    i += 2;
    if ( i == (int *)&v51 )
      break;
  }
  if ( a9 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v22, 0x4Fu, &Buffer, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x52,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v43);
  }
  v33 = *(_QWORD *)(a1 + 240);
  v34 = *(_QWORD *)(a1 + 232);
  v35 = v33 - v34;
  if ( (unsigned __int64)(v33 - v34) > 0x2000 )
  {
    v37 = v34 + 0x2000;
    goto LABEL_22;
  }
  if ( v35 >= 0x2000 )
    goto LABEL_23;
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 248) - v34) >= 0x2000 )
  {
    v36 = 0x2000 - v35;
    memset_0(*(void **)(a1 + 240), 0, 0x2000 - v35);
    v37 = v33 + v36;
LABEL_22:
    *(_QWORD *)(a1 + 240) = v37;
    goto LABEL_23;
  }
  std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a1 + 232, 0x2000uLL);
LABEL_23:
  v38 = (__int64 *)std::make_shared<Microsoft::Diagnostics::HttpResponse,>(v45);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(a1 + 288),
    v38);
  if ( v46 )
    std::_Ref_count_base::_Decref(v46);
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (int)"onecore\\Base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v39);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v44);
  v40 = (std::_Ref_count_base *)a2[1];
  if ( v40 )
    std::_Ref_count_base::_Decref(v40);
  v41 = (std::_Ref_count_base *)*((_QWORD *)v21 + 1);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  return a1;
}
