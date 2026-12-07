/*
 * XREFs of ?LaunchActionCenterNotification@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?WindowSnapStateChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 *     _lambda_3af96972622813cad57e0b9ae8d4dbe0_::operator()
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_DiscoverabilityManagerTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?InvokeCampaign@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppInfo@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::LaunchActionCenterNotification(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, __int64 *); // r14
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rbx
  _BYTE *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-48h]
  _BYTE v16[48]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+20h] BYREF
  __int64 v19; // [rsp+98h] [rbp+28h] BYREF

  tip::open_and_watch_errors<tip::tip_test<_tip_DiscoverabilityManagerTipTest>>((struct wil::details::IFailureCallback *)v16);
  v2 = 0;
  v18 = 0;
  v19 = 0LL;
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppInfo>,winrt::Windows::ApplicationModel::AppInfo>::Size((__int64 *)this + 51) )
  {
LABEL_15:
    tip::details::test_common_data<1>::complete(v17[0] + 8LL);
    goto LABEL_19;
  }
  v3 = *((_QWORD *)this + 14);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL);
  v5 = v19;
  v19 = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = v4(v3, &v19);
  if ( v6 < 0 )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v14,
      v17);
    v7 = v14;
    tip::details::test_common_data<1>::begin_update(v14 + 8);
    v8 = (_BYTE *)(v7 + 187);
    v9 = 11LL;
LABEL_8:
    if ( !v7 )
    {
      v8 = (_BYTE *)v9;
    }
    *v8 = 1;
    if ( v7 )
    {
      tip::details::test_common_data<1>::end_update(v7 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v14);
    }
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
    v2 = v6;
    goto LABEL_15;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
  if ( v6 < 0 )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v14,
      v17);
    v7 = v14;
    tip::details::test_common_data<1>::begin_update(v14 + 8);
    v8 = (_BYTE *)(v7 + 188);
    v9 = 12LL;
    goto LABEL_8;
  }
  if ( v18 > 5 && *((_DWORD *)this + 100) )
  {
    winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InvokeCampaign(this, v10, v11, v12);
  }
LABEL_19:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v16);
  return v2;
}
