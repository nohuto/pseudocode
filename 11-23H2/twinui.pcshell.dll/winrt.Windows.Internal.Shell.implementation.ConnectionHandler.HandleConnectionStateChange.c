/*
 * XREFs of ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     ?HandleConnectionStateChange@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?HandleConnectionStateChange@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??$_Find_last@W4CloudPCState@Shell@Internal@Windows@winrt@@@?$_Hash@V?$_Umap_traits@W4CloudPCState@Shell@Internal@Windows@winrt@@V?$shared_ptr@UConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@W4CloudPCState@Shell@Internal@Windows@winrt@@U?$hash@W4CloudPCState@Shell@Internal@Windows@winrt@@@std@@U?$equal_to@W4CloudPCState@Shell@Internal@Windows@winrt@@@7@@7@V?$allocator@U?$pair@$$CBW4CloudPCState@Shell@Internal@Windows@winrt@@V?$shared_ptr@UConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBW4CloudPCState@Shell@Internal@Windows@winrt@@V?$shared_ptr@UConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@PEAX@std@@@1@AEBW4CloudPCState@Shell@Internal@Windows@winrt@@_K@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0hresult_illegal_state_change@winrt@@QEAA@AEBUhstring@param@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?FireCPCStateChangedEvent@CloudPCTelemetryCore@@SAXAEBIPEBGAEBUhstring@winrt@@AEBW4CloudPCState@Shell@Internal@Windows@3@30@Z
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?State@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4CloudPCState@3456@XZ
 *     ?State@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXW4CloudPCState@3456@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::implementation::ConnectionHandler::HandleConnectionStateChange(
        __int64 a1,
        __int64 *a2,
        int a3)
{
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 appended; // rax
  __int64 v10; // rdi
  void (__fastcall ***v11)(_QWORD, __int64 *, _QWORD); // rdi
  void (__fastcall *v12)(_QWORD, __int64 *, _QWORD); // rbx
  unsigned int v13; // eax
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int *v21; // r9
  const unsigned __int16 *v22; // rax
  const unsigned __int16 *v23; // rax
  const unsigned __int16 *v24; // rax
  winrt::hstring *CorrelationId; // rax
  const unsigned __int16 *v26; // rbx
  unsigned __int8 v27[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int BootToCloudModeType; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v31; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v32; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *pExceptionObject; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v34; // [rsp+60h] [rbp-A0h]
  _BYTE v35[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[24]; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-60h] BYREF
  std::_Ref_count_base *v39; // [rsp+A8h] [rbp-58h]
  _BYTE v40[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 pvData[264]; // [rsp+D0h] [rbp-30h] BYREF

  *(_DWORD *)v27 = a3;
  tip::open_and_watch_errors<tip::tip_test<_tip_RemoteSessionOnStateChangedTipTest>>((__int64)v35);
  if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(*a2) == *(_DWORD *)v27 )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &pExceptionObject,
      &v38);
    v5 = pExceptionObject;
    tip::details::test_common_data<1>::begin_update((__int64)(pExceptionObject + 2));
    v6 = (__int64)v5 + 257;
    if ( !v5 )
    {
      v6 = 81LL;
    }
    *(_BYTE *)v6 = 1;
    if ( v5 )
    {
      tip::details::test_common_data<1>::end_update((__int64)(v5 + 2));
      std::shared_ptr<PeoplePaneViewInfo>::reset(&pExceptionObject);
    }
    if ( v34 )
    {
      std::_Ref_count_base::_Decref(v34);
    }
    tip::details::test_common_data<1>::complete(v38 + 8);
  }
  else
  {
    *(_QWORD *)v30 = *(_QWORD *)*a2;
    v7 = *(_QWORD *)v30;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v30);
    winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
      (__int64 *)v30,
      &v32);
    if ( v7 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v30);
    }
    appended = std::_Fnv1a_append_bytes(v8, v27, 4uLL);
    v10 = std::_Hash<std::_Umap_traits<enum winrt::Windows::Internal::Shell::CloudPCState,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::ConnectionStateBase>,std::_Uhash_compare<enum winrt::Windows::Internal::Shell::CloudPCState,std::hash<enum winrt::Windows::Internal::Shell::CloudPCState>,std::equal_to<enum winrt::Windows::Internal::Shell::CloudPCState>>,std::allocator<std::pair<enum winrt::Windows::Internal::Shell::CloudPCState const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::ConnectionStateBase>>>,0>>::_Find_last<enum winrt::Windows::Internal::Shell::CloudPCState>(
            (_QWORD *)(a1 + 8),
            &pExceptionObject,
            v27,
            appended)[1];
    if ( !v10 )
    {
      v10 = *(_QWORD *)(a1 + 16);
    }
    if ( v10 == *(_QWORD *)(a1 + 16) )
    {
      winrt::param::hstring::hstring(
        (winrt::param::hstring *)v40,
        L"Unknown state change encountered in ConnectionHandler.");
      winrt::hresult_illegal_state_change::hresult_illegal_state_change(
        (winrt::hresult_illegal_state_change *)&pExceptionObject,
        (const struct winrt::param::hstring *)v40);
      throw (winrt::hresult_illegal_state_change *)&pExceptionObject;
    }
    v11 = *(void (__fastcall ****)(_QWORD, __int64 *, _QWORD))(v10 + 24);
    v12 = **v11;
    v13 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(*a2);
    v12(v11, a2, v13);
    if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() == 1 )
    {
      CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v14);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
             v15,
             v16,
             v17) )
      {
        BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v19, v18, v20, v21);
        v29 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(*a2);
        v22 = winrt::hstring::c_str((winrt::hstring *)&v32);
        winrt::hstring::hstring((winrt::hstring *)&v31, v22);
        v30[0] = 1;
        CloudPCTelemetryCore::FireCPCStateChangedEvent(
          v30,
          pvData,
          (const struct winrt::hstring *)&v31,
          (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v29,
          (const enum winrt::Windows::Internal::Shell::CloudPCState *)v27,
          &BootToCloudModeType);
      }
      else
      {
        v30[0] = 0;
        v29 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(*a2);
        v23 = winrt::hstring::c_str((winrt::hstring *)&v32);
        winrt::hstring::hstring((winrt::hstring *)&v31, v23);
        BootToCloudModeType = 1;
        CloudPCTelemetryCore::FireCPCStateChangedEvent(
          &BootToCloudModeType,
          pvData,
          (const struct winrt::hstring *)&v31,
          (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v29,
          (const enum winrt::Windows::Internal::Shell::CloudPCState *)v27,
          v30);
      }
    }
    else
    {
      v30[0] = 0;
      v29 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(*a2);
      v24 = winrt::hstring::c_str((winrt::hstring *)&v32);
      winrt::hstring::hstring((winrt::hstring *)&v31, v24);
      CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                        (winrt::hstring *)&pExceptionObject,
                        (__int64 *)&v32);
      v26 = winrt::hstring::c_str(CorrelationId);
      BootToCloudModeType = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
      CloudPCTelemetryCore::FireCPCStateChangedEvent(
        &BootToCloudModeType,
        v26,
        (const struct winrt::hstring *)&v31,
        (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v29,
        (const enum winrt::Windows::Internal::Shell::CloudPCState *)v27,
        v30);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&pExceptionObject);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(*a2, *(int *)v27);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
  }
  if ( v39 )
  {
    std::_Ref_count_base::_Decref(v39);
  }
  if ( v37 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v36);
  }
}
