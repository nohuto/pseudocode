/*
 * XREFs of GetPidlsFromTaskbarLayout
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 * Callees:
 *     ??$?0$00@guid@winrt@@QEAA@AEBU_GUID@@@Z
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$?9V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$try_com_query@UITaskbarLayoutItem2@@AEAV?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@wil@@YA?AV?$com_ptr_t@UITaskbarLayoutItem2@@Uerr_exception_policy@wil@@@0@AEAV?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@Z
 *     ??$try_create_instance@UIApplicationResolver@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$try_create_instance@UIPinnedList@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIPinnedList@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr@UIPinnedList@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAAEAV01@AEBV?$test_watcher@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@@Z
 *     ??4JsonArray@Json@Data@Windows@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnterprisePinTestFix@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Add@?$CTSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardMergeHelper@PEFAU_ITEMIDLIST@@@@@@QEAAJAEBQEFAU_ITEMIDLIST@@PEA_K@Z
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAPEAPEAUIObjectArray@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?set_flag@?$shared_data@$0A@$0A@$00@details@tip2@@QEAAXGPEBD@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetEnterprisePinDataFromRegistry
 *     memset_0
 *     PersistEnterprisePinDataToRegistry
 *     PersistEnterprisePinDataToRegistry_Old
 *     ShouldAddEnterprisePinToOutput
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  int v14; // eax
  LPVOID v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, _QWORD, __int64 *); // rdi
  __int64 *AddressOf; // r8
  int v18; // eax
  unsigned int v19; // ebx
  IUnknown *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  struct wil::details::IFailureCallback *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rax
  winrt::Windows::Foundation::IUnknown *EnterprisePinDataFromRegistry; // rax
  const char *v28; // rdx
  const char *v29; // rax
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  int *v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  int *v36; // r9
  bool v37; // al
  char v38; // dl
  const char *v39; // rdx
  const char *v40; // rax
  __int64 v41; // r9
  _QWORD *v42; // rax
  __int64 v43; // rbx
  int (__fastcall *v44)(__int64, HSTRING *); // rdi
  HSTRING *v45; // rdx
  wchar_t *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  int *v49; // r9
  const WCHAR *v50; // rdi
  int v51; // eax
  __int64 v52; // r8
  int *v53; // r9
  wil::details::in1diag3 *v54; // rcx
  __int64 v55; // rdx
  int *v56; // r9
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int *v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  int *v64; // r9
  __int64 v65; // rcx
  __int64 *v66; // rax
  HRESULT v67; // eax
  __int64 *v68; // rax
  _QWORD *v69; // rax
  const unsigned __int16 *v70; // rax
  int (__fastcall *v71)(__int64, HSTRING *); // rdi
  HSTRING *v72; // rax
  const WCHAR *StringRawBuffer; // rdi
  _QWORD *v74; // rax
  const unsigned __int16 *v75; // rax
  __int64 *v76; // rax
  HRESULT v77; // eax
  __int64 *v78; // rax
  struct IShellItem **v79; // r8
  __int64 *v80; // rdi
  __int64 v81; // rcx
  __int64 (__fastcall *v82)(__int64, HSTRING *); // rdi
  HSTRING *v83; // rax
  int v84; // eax
  _QWORD *v85; // rax
  const unsigned __int16 *v86; // rax
  int v87; // eax
  const char *v88; // r9
  __int64 *v89; // rax
  HRESULT v90; // eax
  const char *v91; // rdx
  const char *v92; // rax
  __int64 v93; // r9
  int *v94; // r9
  __int64 v95; // rdx
  __int64 v96; // r8
  int *v97; // r9
  void *v98; // r8
  void *v99; // r8
  int v100; // eax
  int v101; // eax
  struct IApplicationResolver *v102; // [rsp+40h] [rbp-448h] BYREF
  __int64 v103; // [rsp+48h] [rbp-440h] BYREF
  volatile signed __int32 *v104; // [rsp+50h] [rbp-438h] BYREF
  _QWORD v105[7]; // [rsp+58h] [rbp-430h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp-3F8h] BYREF
  void (__fastcall ***v107)(_QWORD, GUID *, _QWORD *); // [rsp+98h] [rbp-3F0h] BYREF
  unsigned int v108; // [rsp+A0h] [rbp-3E8h] BYREF
  int v109; // [rsp+A4h] [rbp-3E4h]
  volatile signed __int32 *v110; // [rsp+A8h] [rbp-3E0h] BYREF
  IUnknown *punk; // [rsp+B0h] [rbp-3D8h] BYREF
  LPVOID ppv; // [rsp+B8h] [rbp-3D0h] BYREF
  IUnknown *v113; // [rsp+C0h] [rbp-3C8h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-3C0h] BYREF
  unsigned int v115; // [rsp+D0h] [rbp-3B8h] BYREF
  int v116; // [rsp+D4h] [rbp-3B4h]
  __int64 v117; // [rsp+D8h] [rbp-3B0h] BYREF
  __int64 v118; // [rsp+E0h] [rbp-3A8h] BYREF
  HSTRING v119; // [rsp+E8h] [rbp-3A0h] BYREF
  __int64 v120; // [rsp+F0h] [rbp-398h] BYREF
  IID v121; // [rsp+F8h] [rbp-390h] BYREF
  __int128 v122; // [rsp+108h] [rbp-380h] BYREF
  __int64 v123; // [rsp+118h] [rbp-370h]
  HSTRING v124; // [rsp+120h] [rbp-368h]
  __int128 v125; // [rsp+128h] [rbp-360h] BYREF
  __int64 v126; // [rsp+138h] [rbp-350h]
  _BYTE v127[8]; // [rsp+140h] [rbp-348h] BYREF
  _BYTE v128[232]; // [rsp+148h] [rbp-340h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v116 = 0;
  v109 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      402LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&ppv);
    return v9;
  }
  try
  {
    v11 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        404LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&ppv);
      return v12;
    }
    v14 = v116;
    if ( !v116 )
    {
      goto LABEL_38;
    }
    v117 = 0LL;
    v15 = ppv;
    v16 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    AddressOf = Microsoft::WRL::ComPtr<IObjectArray>::ReleaseAndGetAddressOf(&v117);
    v18 = v16(v15, a1, AddressOf);
    v19 = v18;
    v20 = 0LL;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        409LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v117);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&ppv);
      return v19;
    }
    memset_0(v127, 0, 0xE8uLL);
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v127);
    v115 = 0;
    if ( a1 == 3 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v117 + 24LL))(v117, &v115);
    }
    winrt::Windows::Data::Json::JsonArray::JsonArray((winrt::Windows::Data::Json::JsonArray *)&v120);
    winrt::Windows::Data::Json::JsonArray::JsonArray((winrt::Windows::Data::Json::JsonArray *)&v118);
    v102 = 0LL;
    v103 = 0LL;
    v110 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl,
           v21,
           v22,
           v23)
      && a1 == 2 )
    {
      v24 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>>((struct wil::details::IFailureCallback *)v105);
      tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator=(
        &v110,
        (__int64)v24);
      tip2::test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>((__int64)v105);
      winrt::guid::guid((winrt::guid *)&v121, &CLSID_StartMenuCacheAndAppResolver);
      v25 = (__int64 *)winrt::try_create_instance<IApplicationResolver>((LPVOID *)&v107, &v121);
      winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)&v102, v25);
      winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((__int64 *)&v107);
      winrt::guid::guid((winrt::guid *)&v121, &CLSID_TaskbandPin);
      v26 = (__int64 *)winrt::try_create_instance<IPinnedList>((LPVOID *)&v107, &v121);
      winrt::com_ptr<IPinnedList>::operator=(&v103, v26);
      winrt::com_ptr<IPinnedList>::~com_ptr<IPinnedList>((__int64 *)&v107);
      if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v102)
        && wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v103) )
      {
        EnterprisePinDataFromRegistry = (winrt::Windows::Foundation::IUnknown *)GetEnterprisePinDataFromRegistry(
                                                                                  (volatile signed __int32 *)&v107,
                                                                                  &v110);
        winrt::Windows::Data::Json::JsonArray::operator=(
          (winrt::Windows::Foundation::IUnknown *)&v120,
          EnterprisePinDataFromRegistry);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v107);
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          &v110,
          (volatile signed __int32 **)&v107);
        v29 = tip::details::reason_string(
                (tip::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::helper_instances_unavailable",
                v28);
        tip2::details::shared_data<0,0,1>::set_flag(v30 + 8, 8, (__int64)v29);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>((volatile signed __int32 **)&v107);
      }
    }
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
      (__int64)&v121,
      v117);
    v122 = 0LL;
    v123 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v122,
      (__int64)&v121,
      0);
    v125 = 0LL;
    v126 = 0LL;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v125,
      (__int64)&v121,
      *(int *)v121.Data4);
    while ( 1 )
    {
      if ( (_DWORD)v122 == (_DWORD)v125 && v123 == v126 )
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v125 + 1);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v122 + 1);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v121);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl,
               v31,
               v32,
               v33)
          && a1 == 2 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnterprisePinTestFix>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_Servicing_EnterprisePinTestFix>::GetImpl'::`2'::impl,
            v34,
            v35,
            v36);
          if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v103) )
          {
            v37 = wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v102);
            if ( v38 )
            {
              if ( v37 )
              {
                PersistEnterprisePinDataToRegistry(&v118, &v110);
              }
            }
            else if ( v37 && PersistEnterprisePinDataToRegistry_Old(&v118) )
            {
              tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
                &v110,
                (volatile signed __int32 **)&v107);
              v40 = tip::details::reason_string(
                      (tip::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_pin_data_persisted",
                      v39);
              tip2::details::shared_data<0,0,1>::set_flag(v41 + 8, 5, (__int64)v40);
              tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>((volatile signed __int32 **)&v107);
            }
          }
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::complete((__int64 *)&v110);
          goto LABEL_37;
        }
        if ( a1 != 3 )
        {
          goto LABEL_37;
        }
        if ( a2[1] > (unsigned __int64)v115 )
        {
          v108 = 4;
          ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v108);
          tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(&v110);
          winrt::com_ptr<IPinnedList>::~com_ptr<IPinnedList>(&v103);
          winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((__int64 *)&v102);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v118);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v120);
          std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v127);
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v117);
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&ppv);
          return 2147943568LL;
        }
        std::basic_stringbuf<unsigned short>::str((__int64)v128, (__int64)v105);
        v42 = v105;
        if ( v105[3] >= 8uLL )
        {
          v42 = (_QWORD *)v105[0];
        }
        v107 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))v42;
        v108 = 1;
        ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
          &v108,
          &v115,
          (__int64 *)&v107);
        std::wstring::_Tidy_deallocate((__int64)v105);
LABEL_37:
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(&v110);
        winrt::com_ptr<IPinnedList>::~com_ptr<IPinnedList>(&v103);
        winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((__int64 *)&v102);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v118);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v120);
        std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v127);
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v117);
        v14 = v116;
LABEL_38:
        *a3 = v14;
        if ( a4 )
        {
          *a4 = v109;
        }
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&ppv);
        return 0LL;
      }
      v43 = *((_QWORD *)&v122 + 1);
      v107 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)&v122 + 1);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v107);
      punk = v20;
      string = (HSTRING)v20;
      v119 = (HSTRING)v20;
      v44 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 24LL);
      v45 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
      if ( v44(v43, v45) >= 0
        && wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string) )
      {
        break;
      }
      v71 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 56LL);
      v72 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
      if ( v71(v43, v72) >= 0
        && wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( a1 == 3 )
        {
          v74 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v127, (__int64)v105);
          if ( *v74 + v74[1] )
          {
            std::basic_ostream<unsigned short>::operator<<((__int64)v127);
          }
          v75 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(StringRawBuffer);
          std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v127, (__int64)v75);
        }
        v76 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&punk);
        v77 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                StringRawBuffer,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)v76);
        v20 = 0LL;
        if ( v77 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            503LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v77);
        }
        if ( !punk )
        {
LABEL_88:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnterprisePinTestFix>::__private_IsEnabled(
                 `wil::Feature<__WilFeatureTraits_Feature_Servicing_EnterprisePinTestFix>::GetImpl'::`2'::impl,
                 v47,
                 v48,
                 v49)
            && a1 == 2 )
          {
            tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
              &v110,
              &v104);
            v92 = tip::details::reason_string(
                    (tip::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::shell_item_not_found",
                    v91);
            tip2::details::shared_data<0,0,1>::set_flag(v93 + 8, 9, (__int64)v92);
            tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(&v104);
          }
          goto LABEL_107;
        }
        v113 = 0LL;
        v78 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&v113);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, (struct IShellItem *)v78, v79) >= 0 )
        {
          v80 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&punk);
          v81 = (__int64)v113;
          if ( v113 )
          {
            ((void (__fastcall *)(IUnknown *))v113->lpVtbl->AddRef)(v113);
            v81 = (__int64)v113;
          }
          *v80 = v81;
          v20 = 0LL;
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v113);
      }
      else
      {
        v82 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 32LL);
        v83 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v119);
        v84 = v82(v43, v83);
        v20 = 0LL;
        if ( v84 >= 0
          && wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v119) )
        {
          v20 = (IUnknown *)WindowsGetStringRawBuffer(v119, 0LL);
          if ( a1 == 3 )
          {
            v85 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v127, (__int64)v105);
            if ( *v85 + v85[1] )
            {
              std::basic_ostream<unsigned short>::operator<<((__int64)v127);
            }
            v86 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath((LPCWSTR)v20);
            std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v127, (__int64)v86);
          }
          if ( v20 )
          {
            v87 = SHExpandEnvironmentStringsW((__int64)v20, (__int64)pszPath, 260LL);
            v20 = 0LL;
            if ( v87 )
            {
              v89 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&punk);
              v90 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v89);
              if ( v90 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  528LL,
                  (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                  (const char *)(unsigned int)v90);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x20E,
                (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                v88);
            }
          }
        }
      }
LABEL_87:
      if ( !punk )
      {
        goto LABEL_88;
      }
      if ( SHGetIDListFromObject(punk, &ppidl) < 0
        || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v43 + 40LL))(v43, &v108) < 0
        || (int)SetPinSourceForPinnedItem(ppidl, &ppidl, v108, v94) < 0 )
      {
        ILFree(ppidl);
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl,
                  v95,
                  v96,
                  v97) )
      {
        v113 = v20;
        wil::try_com_query<ITaskbarLayoutItem2,Microsoft::WRL::ComPtr<ITaskbarLayoutItem> &>(&v113, &v107);
        if ( v108 == 3
          && wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v113)
          && wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v102)
          && wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v103)
          && !ShouldAddEnterprisePinToOutput(
                (__int64)v113,
                (const struct _ITEMIDLIST **)&ppidl,
                v102,
                v103,
                &v120,
                &v118,
                (volatile signed __int32 *)&v110) )
        {
          ILFree(ppidl);
        }
        else
        {
          v100 = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::Add(
                   a2,
                   &ppidl,
                   v99);
          if ( v100 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              566LL,
              (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
              (const char *)(unsigned int)v100);
          }
        }
        wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>((__int64 *)&v113);
      }
      else
      {
        v101 = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::Add(
                 a2,
                 &ppidl,
                 v98);
        if ( v101 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            575LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v101);
        }
      }
LABEL_107:
      if ( v119 )
      {
        WindowsDeleteString(v119);
      }
      if ( string )
      {
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v107);
      LODWORD(v122) = v122 + 1;
      details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject((unsigned int *)&v122);
    }
    v46 = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    v50 = v46;
    v124 = 0LL;
    if ( v46 )
    {
      v51 = ParseAppUserModelId(v46, 0LL, 0LL);
      v54 = retaddr;
      if ( v51 < 0 )
      {
        v55 = 463LL;
LABEL_55:
        wil::details::in1diag3::_Log_Hr(
          v54,
          v55,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v51);
        goto LABEL_56;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::GetImpl'::`2'::impl,
        1u,
        v52,
        v53);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
        1u,
        0,
        v56);
      if ( (GetInstalledBrowserChannelInfo()
         || IsPackagedBrowserReplacementFeaturePresent(v58, v57, v59, v60)
         || IsPackagedBrowserReplacementFeaturePresent(v62, v61, v63, v64))
        && CompareStringOrdinal(v50, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
      {
        TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade(v65);
        v66 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&punk);
        v67 = SHCreateItemInKnownFolder(
                &FOLDERID_CommonPrograms,
                0x4000u,
                L"Microsoft Edge.lnk",
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)v66);
        if ( v67 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            472LL,
            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
            (const char *)(unsigned int)v67);
        }
        v50 = L"Microsoft Edge.lnk";
        goto LABEL_56;
      }
      v68 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&punk);
      v51 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              v50,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)v68);
      v54 = retaddr;
      if ( v51 < 0 )
      {
        v55 = 477LL;
        goto LABEL_55;
      }
    }
LABEL_56:
    if ( a1 == 3 )
    {
      v69 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v127, (__int64)v105);
      if ( *v69 + v69[1] )
      {
        std::basic_ostream<unsigned short>::operator<<((__int64)v127);
      }
      v70 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v50);
      std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v127, (__int64)v70);
    }
    v20 = 0LL;
    if ( v124 )
    {
      WindowsDeleteString(v124);
    }
    goto LABEL_87;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x27E,
                           (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                           v13);
  }
  return result;
}
