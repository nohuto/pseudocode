/*
 * XREFs of ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 * Callers:
 *     ?EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@CAX_N_JAEBVCorrelationVector@@@Z
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callees:
 *     ??$GetActivationFactory@UIApplicationStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ProtocolLauncher@Utils@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?CreateInstance@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@6@AEBV?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@6@@Z
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@details@tip@@@std@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetForTrustedPublisherByAssocEnumeration@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@V?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@@Z
 *     ?ValidateTrusted@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@$$QEAV34@V?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall Utils::ProtocolLauncher::TryGetForUriScheme(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  HRESULT v5; // eax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64, __int64); // r14
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  std::_Ref_count_base *v11; // rbx
  __int64 v12; // rax
  wchar_t *v14; // rbx
  std::_Ref_count_base *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rax
  Utils::ProtocolLauncher *v19; // rbx
  int ppv; // [rsp+20h] [rbp-79h]
  int ppva; // [rsp+20h] [rbp-79h]
  std::_Ref_count_base *v22[2]; // [rsp+30h] [rbp-69h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-59h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, _QWORD *); // [rsp+48h] [rbp-51h] BYREF
  void **v25; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v26[24]; // [rsp+58h] [rbp-41h] BYREF
  int v27; // [rsp+70h] [rbp-29h]
  __int64 v28; // [rsp+80h] [rbp-19h] BYREF
  std::_Ref_count_base *v29; // [rsp+88h] [rbp-11h]
  _QWORD *v30; // [rsp+90h] [rbp-9h] BYREF
  Utils::ProtocolLauncher *v31; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v32[2]; // [rsp+A8h] [rbp+Fh] BYREF
  __int128 v33; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  wchar_t *String1; // [rsp+110h] [rbp+77h] BYREF
  __int64 v36; // [rsp+118h] [rbp+7Fh] BYREF

  *(_OWORD *)v22 = 0LL;
  v4 = tip::tip_test<MeetAndChatManagerTip::_tip_PublisherValidationTest>::ensure_data(v22);
  tip::details::test_common_data<0>::start(*v4 + 8LL, &v33);
  v25 = &tip::test_watcher<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v26,
    (struct wil::details::IFailureCallback *)&v25,
    0LL,
    v22[0] != 0LL);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v28,
    v22);
  if ( v22[1] )
  {
    std::_Ref_count_base::_Decref(v22[1]);
  }
  *(_QWORD *)&v33 = &v25;
  BYTE8(v33) = 1;
  wil::GetActivationFactory<Windows::Internal::StateRepository::IApplicationStatics>((const WCHAR *)&v36);
  v23 = 0LL;
  v5 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &v23);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      176LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v5,
      ppv);
  }
  String1 = 0LL;
  v6 = v23;
  v7 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v23 + 24LL);
  v8 = (unsigned int)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&String1);
  v9 = (__int64)a2;
  if ( (unsigned __int64)a2[3] >= 8 )
  {
    v9 = *a2;
  }
  ppva = v8;
  v10 = v7(v6, v9, 1LL);
  if ( v10 == -2147023741 )
  {
    goto LABEL_7;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      188LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v10,
      ppva);
  }
  v14 = String1;
  if ( !wcscmp_0(String1, L"Unknown") )
  {
LABEL_7:
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v22,
      &v28);
    v11 = v22[0];
    tip::details::test_common_data<0>::begin_update((__int64)v22[0] + 8);
    v12 = (__int64)v11 + 188;
    if ( !v11 )
    {
      v12 = 12LL;
    }
    *(_BYTE *)v12 = 1;
    if ( v11 )
    {
      tip::details::test_common_data<0>::end_update((__int64)v11 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v22);
    }
    if ( v22[1] )
    {
      std::_Ref_count_base::_Decref(v22[1]);
    }
    goto LABEL_13;
  }
  if ( !wcscmp_0(v14, L"Undecided") )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v22,
      &v28);
    v15 = v22[0];
    tip::details::test_common_data<0>::begin_update((__int64)v22[0] + 8);
    v16 = (__int64)v15 + 184;
    if ( !v15 )
    {
      v16 = 8LL;
    }
    *(_BYTE *)v16 = 1;
    if ( v15 )
    {
      tip::details::test_common_data<0>::end_update((__int64)v15 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v22);
    }
    if ( v22[1] )
    {
      std::_Ref_count_base::_Decref(v22[1]);
    }
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v22,
      &v28);
    Utils::ProtocolLauncher::TryGetForTrustedPublisherByAssocEnumeration(a1, &v36, a2, (__int64)v22);
    goto LABEL_14;
  }
  v24 = 0LL;
  v17 = (__int64)a2;
  if ( (unsigned __int64)a2[3] >= 8 )
  {
    v17 = *a2;
  }
  if ( (int)SHCreateAssocHandler(64LL, v17, (__int64)v14, (__int64)&v24) < 0 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
LABEL_13:
    *a1 = 0LL;
    goto LABEL_14;
  }
  v30 = v32;
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    v32,
    &v28);
  v18 = (__int64 *)Utils::ProtocolLauncher::CreateInstance((WCHAR *)&v31, &v36, &String1, &v24);
  Utils::ProtocolLauncher::ValidateTrusted(&v30, v18, v32);
  v19 = v31;
  if ( v31 )
  {
    Utils::ProtocolLauncher::~ProtocolLauncher(v31);
    operator delete(v19);
  }
  if ( v30 )
  {
    *a1 = v30;
  }
  else
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v22,
      &v28);
    Utils::ProtocolLauncher::TryGetForTrustedPublisherByAssocEnumeration(a1, &v36, a2, (__int64)v22);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
LABEL_14:
  if ( String1 )
  {
    CoTaskMemFree(String1);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
  tip::details::test_common_data<0>::complete(v28 + 8);
  if ( v29 )
  {
    std::_Ref_count_base::_Decref(v29);
  }
  if ( v27 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  }
  return a1;
}
