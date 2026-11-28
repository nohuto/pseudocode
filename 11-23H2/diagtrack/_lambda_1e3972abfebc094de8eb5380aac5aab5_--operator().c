/*
 * XREFs of _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802E3214
 * Callers:
 *     wil::ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5___ @ 0x1802E2FAC (wil--ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5___.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AA4A8 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AAE04 (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1800CBBA0 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800CBD08 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___ @ 0x1802E2FCC (wil--ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E439C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_1e3972abfebc094de8eb5380aac5aab5_::operator()(__int64 **a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  int UserContext; // eax
  __int64 ***v5; // rsi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 *v10; // r15
  __int128 v11; // xmm7
  __int128 v12; // xmm6
  char v13; // r8
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int128 v17; // xmm7
  __m128i v18; // xmm6
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  int v22; // [rsp+28h] [rbp-E0h]
  int v23[2]; // [rsp+28h] [rbp-E0h]
  int v24; // [rsp+28h] [rbp-E0h]
  _QWORD v25[3]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-68h] BYREF
  std::_Ref_count_base *v27; // [rsp+A8h] [rbp-60h]
  _QWORD v28[2]; // [rsp+B0h] [rbp-58h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+C0h] [rbp-48h] BYREF
  void *v30; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-28h] BYREF
  std::_Ref_count_base *v32; // [rsp+E8h] [rbp-20h]
  std::_Ref_count_base *v33[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v34; // [rsp+108h] [rbp+0h] BYREF
  __int128 v35; // [rsp+118h] [rbp+10h] BYREF
  __int64 v36; // [rsp+128h] [rbp+20h] BYREF
  std::_Ref_count_base *v37; // [rsp+130h] [rbp+28h]
  __m128i v38; // [rsp+138h] [rbp+30h] BYREF
  __int64 v39; // [rsp+148h] [rbp+40h] BYREF
  __int64 v40; // [rsp+158h] [rbp+50h] BYREF
  __int128 v41; // [rsp+168h] [rbp+60h]
  __int128 v42; // [rsp+178h] [rbp+70h] BYREF
  __int64 v43; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v44[8]; // [rsp+198h] [rbp+90h] BYREF
  std::_Ref_count_base *v45; // [rsp+1A0h] [rbp+98h]
  _QWORD v46[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  int v47; // [rsp+1C8h] [rbp+C0h]
  _QWORD v48[4]; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v49[4]; // [rsp+1F0h] [rbp+E8h] BYREF
  bool v50; // [rsp+210h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v2 = 0LL;
  v25[0] = 0LL;
  v3 = **a1;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    UserContext = UMgrQueryUserContext(v3, v25);
    if ( UserContext < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x83,
        (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
        (const char *)(unsigned int)UserContext,
        v22);
    v2 = v25[0];
  }
  v5 = (__int64 ***)a1[1];
  v6 = *a1[6];
  v34 = *(__m128i *)a1[5];
  *(_OWORD *)v33 = *(_OWORD *)a1[4];
  v38 = *(__m128i *)a1[2];
  v7 = *(_DWORD *)a1[3];
  std::wstring::wstring(v46, &v38);
  v47 = v7;
  std::wstring::wstring(v48, (__m128i *)v33);
  std::wstring::wstring(v49, &v34);
  v50 = v46[2] != 0LL;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(v5, &v36, (__int64)v46, v2, v6);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)v46);
  v35 = *(_OWORD *)a1[7];
  LOBYTE(v23[0]) = *(_BYTE *)a1[8];
  Microsoft::Diagnostics::HttpSessionManager::GetConnection(
    (__int64)v5,
    &v31,
    (__int64)&v36,
    (unsigned __int16 **)&v35,
    *(_QWORD *)v23);
  v30 = v5 + 4;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v39,
    v5 + 4);
  v28[0] = v8;
  v25[2] = v5 + 2;
  v9 = *a1[15];
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v25[1] = v9;
  v10 = (__int128 *)a1[12];
  v11 = *v10;
  v12 = *(_OWORD *)a1[9];
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v40,
    &v31);
  v41 = v11;
  v42 = v12;
  LOBYTE(v24) = v13;
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(&v26, v14, &v42);
  *(_OWORD *)v29 = 0LL;
  v28[0] = v29;
  v28[1] = &v26;
  v15 = wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___((__int64)v28);
  if ( v15 == -2017128385 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v43,
      v30);
    v16 = *a1[15];
    if ( v16 )
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v17 = *v10;
    v18 = *(__m128i *)a1[9];
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v30,
      &v31);
    v35 = v17;
    v34 = v18;
    v20 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(v44, v19, &v34);
    if ( &v26 != v20 )
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v26,
        v20);
    if ( v45 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v45);
    v21 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get((__int64)&v26, v33);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v29,
      v21);
    if ( v33[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v33[1]);
  }
  else if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v15,
      v24);
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1[17],
    (__int64 *)v29);
  if ( v29[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v29[1]);
  if ( v27 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v27);
  if ( v32 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v32);
  if ( v37 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v37);
}
