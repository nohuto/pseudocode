/*
 * XREFs of ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800D3828
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800D36B0 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??R?$_Func_class@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@$$V@std@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ @ 0x1800D2D94 (--R-$_Func_class@U-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@I.c)
 *     ?create@?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800D4084 (-create@-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_pol.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800D4154 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@34@@impl@winrt@@QEBA@XZ @ 0x180154D68 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UGetDefaultSignInAcc.c)
 *     ??$?0V_lambda_f59df38c62d823988419fafc10567c21_@@@?$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_f59df38c62d823988419fafc10567c21_@@@Z @ 0x18015E9BC (--$-0V_lambda_f59df38c62d823988419fafc10567c21_@@@-$AsyncOperationCompletedHandler@UGetDefaultSi.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801E640C (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UGetDefaultSignInAccountResul.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  int v6; // eax
  void *v7; // rcx
  int *v9; // rax
  unsigned int v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  signed __int32 v13; // [rsp+4Ch] [rbp-B4h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v15; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v17[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v18; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[4]; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v20; // [rsp+A8h] [rbp-58h]
  _QWORD v21[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v22[282]; // [rsp+C0h] [rbp-40h] BYREF
  int v23[14]; // [rsp+528h] [rbp+428h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  v4 = a4;
  v20 = a1;
  if ( `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>'::`2'::s_bucketCounts[a4] == -1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xAF9,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v10);
  if ( (unsigned int)`Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>'::`2'::s_bucketCounts[a4] >= 0x14
    && `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>'::`2'::s_bucketCounts[a4]
     + `Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>'::`2'::s_bucketCounts[a4]
     / 0xFFFFFFFF )
  {
    _InterlockedIncrement(&`Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>'::`2'::s_bucketCounts[a4]);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xAFE,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v10);
  }
  std::_Func_class<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>,>::operator()(
    a2,
    (__int64)&v11);
  *(_OWORD *)v16 = 0LL;
  _create___event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    v16,
    0LL);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v21,
    v16);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>::AsyncOperationCompletedHandler<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>(
    v14,
    v21);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, v14[0]);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6);
  if ( v14[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v14);
  if ( v16[0] )
    v7 = *(void **)v16[0];
  else
    v7 = 0LL;
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v7, 0x1388u) )
  {
    winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::Cancel(&v11);
    if ( (_DWORD)v4 )
    {
      v13 = _InterlockedExchangeAdd(
              &`Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>'::`2'::s_bucketCounts[v4],
              1u);
      v17[0] = L"OsUtils_AsyncOperationTimeout";
      v17[1] = 29LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v22,
        (__int64)v17,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v12 = v4;
      v18.m128i_i64[0] = (__int64)L"Bucket";
      v18.m128i_i64[1] = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v22,
        (__int64)v23,
        &v18,
        (char *)&v12);
      v15.m128i_i64[0] = (__int64)L"Count";
      v15.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v22,
        (__int64)v23,
        &v15,
        (char *)&v13);
      v15 = 0LL;
      v9 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    v19,
                    &v15);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
        *v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v22);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB1C,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v10);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>,winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>::GetResults(
    &v11,
    a1);
  if ( v16[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16[1]);
  if ( v11 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v11);
  return a1;
}
