/*
 * XREFs of _lambda_773e7327a89b067f23058d22c168d4ca_::operator() @ 0x1800FA220
 * Callers:
 *     wil::ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca___ @ 0x1800FA200 (wil--ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca___.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800B0810 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     wil::ResultFromException__lambda_2d48a2cee78a2eead17f889c0f627c38___ @ 0x1800FB3B0 (wil--ResultFromException__lambda_2d48a2cee78a2eead17f889c0f627c38___.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1800FBD8C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800FE390 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1800FECB8 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_773e7327a89b067f23058d22c168d4ca_::operator()(__int64 **a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // ebx
  int v8; // r9d
  void *v9; // rax
  void *v10; // r10
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int128 *v15; // rsi
  __int128 v16; // xmm1
  char v17; // al
  __int128 *v18; // r13
  __int128 v19; // xmm2
  std::_Ref_count_base *v20; // rbx
  int v21; // eax
  __int64 *v22; // r8
  __int128 v23; // rax
  std::_Ref_count_base *v24; // rcx
  volatile signed __int32 *v25; // rcx
  __int128 v26; // xmm7
  __int128 v27; // xmm6
  int v28; // eax
  char v29; // r8
  int v30; // r9d
  __int64 v31; // r10
  void *v32; // r11
  __int64 *v33; // rax
  __int64 *v34; // rax
  int v35; // [rsp+28h] [rbp-E0h]
  char v36[8]; // [rsp+28h] [rbp-E0h]
  int v37; // [rsp+28h] [rbp-E0h]
  void *v38; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v39; // [rsp+78h] [rbp-90h] BYREF
  __int64 v40; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-78h] BYREF
  __int64 v42; // [rsp+98h] [rbp-70h]
  std::_Ref_count_base *v43[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-50h] BYREF
  std::_Ref_count_base *v45; // [rsp+C0h] [rbp-48h]
  int v46[4]; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v47[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v48[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v49[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v50[2]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v51[8]; // [rsp+118h] [rbp+10h] BYREF
  std::_Ref_count_base *v52; // [rsp+120h] [rbp+18h]
  __m128i v53; // [rsp+128h] [rbp+20h] BYREF
  __int64 v54; // [rsp+138h] [rbp+30h] BYREF
  __int64 v55[2]; // [rsp+148h] [rbp+40h] BYREF
  int v56[4]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v57; // [rsp+168h] [rbp+60h] BYREF
  __int64 v58; // [rsp+178h] [rbp+70h] BYREF
  int v59; // [rsp+188h] [rbp+80h] BYREF
  std::_Ref_count_base *v60; // [rsp+190h] [rbp+88h]
  _QWORD v61[4]; // [rsp+198h] [rbp+90h] BYREF
  int v62; // [rsp+1B8h] [rbp+B0h]
  _QWORD v63[4]; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v64[4]; // [rsp+1E0h] [rbp+D8h] BYREF
  bool v65; // [rsp+200h] [rbp+F8h]
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v2 = 0LL;
  v40 = 0LL;
  v3 = **a1;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v4 = UMgrQueryUserContext(v3, &v40);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x82,
        (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
        (const char *)(unsigned int)v4,
        v35);
    v2 = v40;
  }
  v5 = (__int64)a1[1];
  v6 = *a1[6];
  *(_OWORD *)v48 = *(_OWORD *)a1[5];
  *(_OWORD *)v47 = *(_OWORD *)a1[4];
  v53 = *(__m128i *)a1[2];
  v7 = *(_DWORD *)a1[3];
  std::wstring::wstring(v61, &v53);
  v62 = v7;
  std::wstring::wstring(v63, (__m128i *)v47);
  std::wstring::wstring(v64, (__m128i *)v48);
  v65 = v61[2] != 0LL;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(v5, v51, v61, v2, v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
  *(_OWORD *)v49 = *(_OWORD *)a1[7];
  v36[0] = *(_BYTE *)a1[8];
  Microsoft::Diagnostics::HttpSessionManager::GetConnection(v5, v43, (__int64)v51, (__m128i *)v49, *(_QWORD *)v36);
  v38 = (void *)(v5 + 32);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v54,
    (_QWORD *)(v5 + 32));
  v10 = v9;
  v11 = v5 + 16;
  v42 = v5 + 16;
  v12 = *a1[15];
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v41 = v12;
  v13 = *a1[14];
  v14 = (__int64)a1[13];
  v15 = (__int128 *)a1[12];
  v16 = *v15;
  v17 = *(_BYTE *)a1[11];
  LOBYTE(v8) = *(_BYTE *)a1[10];
  v18 = (__int128 *)a1[9];
  v19 = *v18;
  *(_OWORD *)v46 = 0LL;
  v20 = v43[1];
  if ( v43[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)v43[1] + 2);
    v20 = v43[1];
  }
  *(_OWORD *)v46 = *(_OWORD *)v43;
  *(_OWORD *)v55 = v16;
  *(_OWORD *)v56 = v19;
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
    (int)&v44,
    (int)v46,
    (int)v56,
    v8,
    v17,
    (__int64)v55,
    v14,
    v13,
    1,
    (Concurrency::cancellation_token *)&v41,
    v11,
    v10);
  v39 = 0LL;
  v50[0] = &v39;
  v50[1] = &v44;
  v21 = wil::ResultFromException__lambda_2d48a2cee78a2eead17f889c0f627c38___(v50);
  if ( v21 == -2017128385 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v57,
      v38);
    v25 = (volatile signed __int32 *)*a1[15];
    if ( v25 )
    {
      _InterlockedIncrement(v25 + 2);
      v20 = v43[1];
    }
    v38 = (void *)v25;
    v26 = *v15;
    v27 = *v18;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v58,
      v43);
    *(_OWORD *)v49 = v26;
    *(_OWORD *)v48 = v27;
    v33 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
                       (int)&v59,
                       v28,
                       (int)v48,
                       v30,
                       v29,
                       (__int64)v49,
                       (__int64)a1[13],
                       v31,
                       0,
                       (Concurrency::cancellation_token *)&v38,
                       v42,
                       v32);
    if ( &v44 != v33 )
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v44,
        v33);
    if ( v60 )
      std::_Ref_count_base::_Decref(v60);
    v34 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(&v44, v47);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      &v39,
      v34);
    if ( v47[1] )
      std::_Ref_count_base::_Decref(v47[1]);
  }
  else if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA1,
      (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v21,
      v37);
  }
  v22 = a1[16];
  v23 = v39;
  v39 = 0LL;
  *v22 = v23;
  v24 = (std::_Ref_count_base *)v22[1];
  v22[1] = *((_QWORD *)&v23 + 1);
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  if ( *((_QWORD *)&v39 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v39 + 1));
  if ( v45 )
    std::_Ref_count_base::_Decref(v45);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v52 )
    std::_Ref_count_base::_Decref(v52);
}
