/*
 * XREFs of ?SwitchToRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUguid@6@W4SwitchSource@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??$SwitchingToCloudOrLocal@PEBGPEBG_NAEAW4SwitchSource@Shell@Internal@Windows@winrt@@@CloudPCTelemetry@@SAX$$QEAPEBG0$$QEA_NAEAW4SwitchSource@Shell@Internal@Windows@winrt@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_VDSlideAnimationPerfTest@@@details@tip@@@std@@@Z
 *     ??1?$test_data_control@U_tip_SwitchToRemoteTipTest@@@tip@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$test_data_control@U_tip_SwitchToRemoteTipTest@@@tip@@QEBAPEAU_tip_SwitchToRemoteTipTest@@XZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$test_data_control@U_tip_TouchGestureTest@@@tip@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_SwitchToRemoteTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_SwitchToRemoteTipTest@@@details@tip@@@std@@XZ
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?GetFactoryImplObj@implementation@Shell@Internal@Windows@winrt@@YA@XZ
 *     ?GetSystemIdForDesktop@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBUguid@6@@Z
 *     ?IsImmersiveRemoteSession@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?SwitchToRemoteDesktop@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchToRemoteDesktop(
        __int64 a1,
        __int128 *a2,
        int a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 *CorrelationId; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rax
  void **v13; // rax
  __int64 v14; // rbx
  unsigned __int64 v15; // r8
  bool v16; // zf
  volatile signed __int32 *v17; // rbx
  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel **FactoryImplObj; // rax
  winrt::hstring *v19; // rax
  int v20; // eax
  int v21; // eax
  winrt::hstring *v22; // rax
  int v23; // [rsp+20h] [rbp-89h] BYREF
  volatile signed __int32 *v24; // [rsp+28h] [rbp-81h] BYREF
  volatile __int64 *v25; // [rsp+30h] [rbp-79h] BYREF
  int v26; // [rsp+38h] [rbp-71h] BYREF
  __int128 v27; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v28; // [rsp+50h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-51h] BYREF
  const unsigned __int16 *v30; // [rsp+60h] [rbp-49h] BYREF
  const unsigned __int16 *v31; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v32[8]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v33[24]; // [rsp+78h] [rbp-31h] BYREF
  int v34; // [rsp+90h] [rbp-19h]
  __int64 v35; // [rsp+A0h] [rbp-9h] BYREF
  std::_Ref_count_base *v36; // [rsp+A8h] [rbp-1h]
  _OWORD v37[2]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v26 = a3;
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::GetSystemIdForDesktop(
    *(RTL_SRWLOCK **)(a1 + 136),
    (winrt::hstring *)&v24,
    a2);
  v27 = 0LL;
  v5 = tip::tip_test<_tip_SwitchToRemoteTipTest>::ensure_data(&v27);
  tip::details::test_common_data<1>::start(*v5 + 8LL, v37);
  tip::test_watcher<_tip_VDSlideAnimationPerfTest>::test_watcher<_tip_VDSlideAnimationPerfTest>(
    (struct wil::details::IFailureCallback *)v32,
    &v27);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v27);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
         v6,
         v7,
         v8) )
  {
    CorrelationId = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                                 (winrt::hstring *)&v28,
                                 (__int64 *)&v24);
    v10 = std::wstring::wstring(v37, CorrelationId);
    v11 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v32, &v27);
    v12 = tip::test_data_control<_tip_SwitchToRemoteTipTest>::operator->(v11);
    std::wstring::operator=((_OWORD *)(v12 + 96), (__int64)v10);
    tip::test_data_control<_tip_SwitchToRemoteTipTest>::~test_data_control<_tip_SwitchToRemoteTipTest>((__int64 *)&v27);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v37);
    winrt::hstring::~hstring(&v28);
  }
  pv = 0LL;
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  StringFromCLSID((const IID *const)a2, (LPOLESTR *)v13);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v27,
    &v35);
  tip::details::test_common_data<1>::begin_update(v27 + 8);
  v14 = tip::test_data_control<_tip_SwitchToRemoteTipTest>::operator->(&v27);
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( *((_WORD *)pv + v15) );
  std::wstring::assign((void **)(v14 + 40), pv, v15);
  std::wstring::assign<winrt::hstring,0>(v14 + 8, (__int64 *)&v24);
  tip::test_data_control<_tip_TouchGestureTest>::close((__int64 *)&v27);
  v16 = v24 == 0LL;
  if ( !v24 )
  {
    tip::details::test_common_data<1>::complete(v35 + 8);
    v16 = 1;
  }
  if ( v16 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      404LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)0x80004005LL,
      v23);
  }
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
    *(PSRWLOCK *)(a1 + 136),
    (__int64 *)&v28,
    (__int64 *)&v24);
  v17 = v28;
  if ( !v28 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      406LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)0x80004005LL,
      v23);
  }
  FactoryImplObj = (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel **)winrt::Windows::Internal::Shell::implementation::GetFactoryImplObj((winrt::Windows::Internal::Shell::implementation *)&v25);
  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SwitchToRemoteDesktop(
    *FactoryImplObj,
    (const struct winrt::hstring *)&v24);
  if ( v25 )
  {
    winrt::com_ptr<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>::unconditional_release_ref(&v25);
  }
  if ( winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::IsImmersiveRemoteSession() )
  {
    LOBYTE(v23) = 0;
    *(_QWORD *)&v37[0] = winrt::hstring::c_str((winrt::hstring *)&v24);
    v22 = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
            (winrt::hstring *)&v30,
            (__int64 *)&v24);
    v31 = winrt::hstring::c_str(v22);
    CloudPCTelemetry::SwitchingToCloudOrLocal<unsigned short const *,unsigned short const *,bool,enum winrt::Windows::Internal::Shell::SwitchSource &>(
      (__int64 *)&v31,
      (__int64 *)v37,
      (char *)&v23,
      &v26);
    winrt::hstring::~hstring((volatile signed __int32 **)&v30);
  }
  else
  {
    LOBYTE(v23) = 1;
    v30 = winrt::hstring::c_str((winrt::hstring *)&v24);
    v19 = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
            (winrt::hstring *)v37,
            (__int64 *)&v24);
    v31 = winrt::hstring::c_str(v19);
    CloudPCTelemetry::SwitchingToCloudOrLocal<unsigned short const *,unsigned short const *,bool,enum winrt::Windows::Internal::Shell::SwitchSource &>(
      (__int64 *)&v31,
      (__int64 *)&v30,
      (char *)&v23,
      &v26);
    winrt::hstring::~hstring((volatile signed __int32 **)v37);
    v25 = 0LL;
    v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, volatile __int64 **))(a1 + 152))(
            *(_QWORD *)(a1 + 152),
            &GUID_53f5ca0b_158f_4124_900c_057158060b27,
            &v25);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        412LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v20,
        v23);
    }
    v21 = (*(__int64 (__fastcall **)(volatile __int64 *, volatile signed __int32 *, __int64))(*v25 + 160))(
            v25,
            v17,
            1LL);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        413LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v21,
        v23);
    }
    if ( v25 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v25);
    }
  }
  tip::details::test_common_data<1>::complete(v35 + 8);
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v28);
  tip::test_data_control<_tip_SwitchToRemoteTipTest>::~test_data_control<_tip_SwitchToRemoteTipTest>((__int64 *)&v27);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( v36 )
  {
    std::_Ref_count_base::_Decref(v36);
  }
  if ( v34 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  }
  winrt::hstring::~hstring(&v24);
}
