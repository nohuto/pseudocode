/*
 * XREFs of ?StartFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXW4FullActivationTestSource@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?MinimizeToBoxMode@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?ShowWithStartWithFocusOption@UndockedSearchAppExperienceManager@@UEAAJW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?config_set_identity@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAAXIPEBD@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     __security_check_cookie
 */

void __fastcall UndockedSearchAppExperienceManager::StartFullActivationTest(__int64 a1, int a2, int a3)
{
  volatile signed __int32 **v3; // rdi
  volatile signed __int32 **v7; // rax
  __int64 v8; // r8
  int *v9; // r9
  __m128i *v10; // rax
  __m128i v11; // xmm1
  __int16 epi16; // ax
  winrt::hstring *v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rsi
  volatile signed __int32 *v16; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v18; // r9
  _TP_TIMER *v19; // rcx
  volatile signed __int32 *v20; // rsi
  int v21; // [rsp+20h] [rbp-39h] BYREF
  __int16 v22; // [rsp+24h] [rbp-35h]
  __int16 v23; // [rsp+26h] [rbp-33h]
  char v24; // [rsp+28h] [rbp-31h]
  char v25; // [rsp+29h] [rbp-30h]
  char v26; // [rsp+2Ah] [rbp-2Fh]
  char v27; // [rsp+2Bh] [rbp-2Eh]
  char v28; // [rsp+2Ch] [rbp-2Dh]
  char v29; // [rsp+2Dh] [rbp-2Ch]
  char v30; // [rsp+2Eh] [rbp-2Bh]
  char v31; // [rsp+2Fh] [rbp-2Ah]
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  LPVOID v33; // [rsp+38h] [rbp-21h] BYREF
  LPVOID v34; // [rsp+40h] [rbp-19h] BYREF
  volatile signed __int32 *v35; // [rsp+48h] [rbp-11h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp-9h] BYREF
  __int128 v37; // [rsp+58h] [rbp-1h] BYREF
  __int128 v38; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v39; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v3 = (volatile signed __int32 **)(a1 + 824);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 824)) )
  {
    v20 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data(v3);
    pv = (LPVOID)v20;
    if ( v20 )
    {
      _InterlockedIncrement(v20 + 84);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v20 + 2));
    *((_DWORD *)v20 + 67) = a2;
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v20 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
    if ( pv )
    {
      tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
    }
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((IUnknown *)v3);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 832));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset(v3);
  if ( a2 == 2 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::config_set_identity(
      (wil::details::in1diag3 *)v3,
      34926546,
      (__int64)"SearchFullActivationTestShowWithStart");
  }
  if ( *v3 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(*v3 + 2)) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset(v3);
  }
  v7 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data(v3);
  *((_DWORD *)*v7 + 18) |= 0x800u;
  tip2::details::shared_data<1,0,0>::start((__int64)(*v7 + 2), &v37);
  if ( a1 != -832 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 832));
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  if ( *v3 )
  {
    v10 = (__m128i *)&v38;
    v38 = *(_OWORD *)(*v3 + 38);
  }
  else
  {
    v10 = (__m128i *)&v39;
    v39 = 0LL;
  }
  v11 = *v10;
  epi16 = _mm_extract_epi16(*v10, 2);
  v21 = _mm_cvtsi128_si32(v11);
  v22 = epi16;
  v23 = _mm_extract_epi16(v11, 3);
  v24 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
  v25 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 9));
  v26 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 10));
  v27 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 11));
  v28 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 12));
  v29 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 13));
  v30 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 14));
  v31 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 15));
  v13 = winrt::to_hstring((winrt::hstring *)&v35, (unsigned int *)&v21);
  if ( (winrt::hstring *)(a1 + 840) != v13 )
  {
    v14 = *(_QWORD *)v13;
    *(_QWORD *)v13 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 840));
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 840));
    *(_QWORD *)(a1 + 840) = v14;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
  v15 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data(v3);
  v33 = (LPVOID)v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 84);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
  *((_DWORD *)v15 + 66) = a2;
  tip2::details::shared_data<1,0,0>::end_update((__int64)(v15 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v33);
  if ( v33 )
  {
    tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)v33);
  }
  v16 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data(v3);
  v34 = (LPVOID)v16;
  if ( v16 )
  {
    _InterlockedIncrement(v16 + 84);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
  *((_DWORD *)v16 + 80) = a3;
  tip2::details::shared_data<1,0,0>::end_update((__int64)(v16 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
  if ( v34 )
  {
    tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)v34);
  }
  pftDueTime = (_FILETIME)-50000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_64ee20f144aecbc26ab1ec4daa8fb081_::_lambda_invoker_cdecl_,
                      (PVOID)a1,
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)(a1 + 816),
    ThreadpoolTimer);
  v19 = *(_TP_TIMER **)(a1 + 816);
  if ( !v19 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1039,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v18);
  }
  SetThreadpoolTimer(v19, &pftDueTime, 0, 0);
}
