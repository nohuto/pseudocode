/*
 * XREFs of ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@$$T@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??4?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?SuspendAppInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UndockedSearchExperienceManager_SuspensionTimerExpired@SearchAppExperienceManagerTelemetry@@SAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::OnLastResortSuspensionTimer(
        UndockedSearchAppExperienceManager *this)
{
  _TP_TIMER **v2; // rbx
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  volatile signed __int32 **v6; // rbx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  void **v10; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v11[24]; // [rsp+28h] [rbp-21h] BYREF
  int v12; // [rsp+40h] [rbp-9h]
  LPVOID pv; // [rsp+50h] [rbp+7h]
  _BYTE v14[8]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v15[24]; // [rsp+60h] [rbp+17h] BYREF
  int v16; // [rsp+78h] [rbp+2Fh]
  LPVOID v17; // [rsp+88h] [rbp+3Fh]
  LPVOID v18; // [rsp+B0h] [rbp+67h] BYREF

  v2 = (_TP_TIMER **)((char *)this + 768);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 96);
  if ( v3 && !IsThreadpoolTimerSet(v3) )
  {
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_SuspensionTimerExpired(v4);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v2,
      0LL);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v14);
    v5 = (_QWORD *)((char *)this + 864);
    if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
    {
      v6 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 108);
      v10 = &tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v11,
        (struct wil::details::IFailureCallback *)&v10,
        0LL,
        1);
      v7 = *v6;
      pv = (LPVOID)v7;
      if ( v7 )
      {
        _InterlockedIncrement(v7 + 82);
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator=(
        (__int64)v14,
        (__int64)&v10);
      if ( pv )
      {
        tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)pv);
      }
      if ( v12 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
      }
      v8 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 108);
      v18 = (LPVOID)v8;
      if ( v8 )
      {
        _InterlockedIncrement(v8 + 82);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
      *((_BYTE *)v8 + 268) = 1;
      *((_DWORD *)v8 + 72) = *((_DWORD *)this + 184);
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2), v9);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v18);
      if ( v18 )
      {
        tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)v18);
      }
    }
    UndockedSearchAppExperienceManager::SuspendAppInternal((volatile signed __int32 **)this);
    if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
    {
      if ( *v5 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock(*v5 + 8LL);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 108);
    }
    if ( v17 )
    {
      tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)v17);
    }
    if ( v16 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
    }
  }
}
